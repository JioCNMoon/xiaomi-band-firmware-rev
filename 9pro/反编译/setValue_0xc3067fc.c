// setValue @ 0xc3067fc  (thumb)

undefined4 setValue(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iStack_28;
  int iStack_24;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
  iVar2 = func_0x0c07112c(0xc);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 0xe4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + 0xda4);
    }
  }
  FUN_0c3029d4();
  iStack_28 = 0;
  iStack_24 = 0;
  iVar3 = func_0x0c3078d0(param_2);
  if (iVar3 < 0) {
    uVar4 = 0xffffffdc;
    goto LAB_0c30683e;
  }
  uVar4 = func_0x0c30ae50(iVar6,param_2,0,1,0,&iStack_28,&iStack_24);
  iVar6 = func_0x0c30aeb8(uVar4,0,&iStack_24);
  if ((iVar6 != 0) || (iStack_28 == 0)) {
    if (iStack_24 != 0) {
      uVar4 = 0xffffffd8;
      goto LAB_0c30683e;
    }
    if (iVar6 == 0) {
      uVar4 = 0xfffffffe;
      goto LAB_0c30683e;
    }
    if (*(int *)(iVar6 + 0x78) == 3) {
      iVar5 = 0x200d3090;
      iVar3 = 0;
      while( true ) {
        iVar1 = iVar3 * 0xf0;
        iVar3 = iVar3 + 1;
        iVar7 = iVar5;
        if ((*(byte *)(iVar1 + 0x200d317e) & 0x10) != 0) {
          iVar7 = 0;
        }
        if (iVar3 == 0x14) break;
        iVar5 = iVar5 + 0xf0;
        if (iVar7 != 0) {
LAB_0c3068d0:
          func_0x0c4349c0(iVar7,0,0xf0);
          *(byte *)(iVar7 + 0xee) = *(byte *)(iVar7 + 0xee) | 0x10;
          *(int *)(iVar7 + 0xdc) = iVar6;
          func_0x0c0675c0(iVar7 + 0x78,param_2,0x60);
          iVar6 = iRam200d3084;
          iVar3 = iVar7 + 0xe4;
          *(int *)(iVar7 + 0xe4) = iVar3;
          *(int *)(iVar7 + 0xe8) = iVar3;
          if (iVar6 == 0) {
            iRam200d3084 = 0x200d3084;
            uRam200d3088 = 0x200d3084;
          }
          *(int *)(iVar7 + 0xe4) = iRam200d3084;
          *(undefined4 *)(iVar7 + 0xe8) = 0x200d3084;
          *(int *)(iRam200d3084 + 4) = iVar3;
          iRam200d3084 = iVar3;
          func_0x0c30797c(iVar7);
          FUN_0c302580();
          *(int *)(iVar2 + 8) = iVar7;
          *param_3 = iVar2;
          return 0;
        }
      }
      if (iVar7 == 0) goto LAB_0c306842;
      goto LAB_0c3068d0;
    }
  }
  uVar4 = 0xffffffec;
LAB_0c30683e:
  FUN_0c2ff1ae(uVar4);
LAB_0c306842:
  FUN_0c302580();
  func_0x0c070790(iVar2);
  uVar4 = FUN_0c2ff1be();
  return uVar4;
}


