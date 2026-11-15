//  @ 0xc34be0c  (thumb)

undefined8 FUN_0c34be0c(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *in_stack_00000004;
  int iStack_40;
  undefined1 auStack_3c [4];
  int iStack_38;
  undefined4 *puStack_2c;
  
  puVar2 = (undefined4 *)
           func_0x0c15235c(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],uRam200d56c8);
  if (puVar2 == (undefined4 *)0x0) {
    return 0x600000000;
  }
  iStack_40 = 0;
  if (puVar2[6] == 5) {
    iVar5 = in_stack_00000004[3] + 7;
    if (iVar5 == 0) {
      iVar5 = func_0x0c35bb46(param_1,&iStack_40);
      if (iVar5 == 0) {
        func_0x0c35e5e0(3,0x2c70616f,0x2c70611b,0x102);
        return 0x600000000;
      }
      bVar1 = true;
    }
    else {
      iVar5 = func_0x0c17b934(param_1,iVar5,in_stack_00000004[2],in_stack_00000004[3],0);
      if (iVar5 == 0) {
        return 0x600000000;
      }
      iVar5 = *(int *)(iVar5 + 0x28);
      piVar6 = *(int **)(iVar5 + 0xc);
      if (*(char *)(piVar6[10] + 4) == '\0') {
        unaff_r11 = *(int *)(iVar5 + 0x10);
        unaff_r10 = *(int *)(iVar5 + 0x14);
        uVar8 = CONCAT44(0xffffffff,piVar6);
        *piVar6 = *piVar6 + 1;
      }
      else {
        uVar8 = func_0x0c17afc4(param_1);
        if ((int)((ulonglong)uVar8 >> 0x20) == 6) {
          return uVar8;
        }
      }
      uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar9 = func_0x0c17b90c(param_1,&iStack_40,(int)uVar8,uVar7);
      func_0x0c35baf8(param_1,(int)((ulonglong)uVar9 >> 0x20),(int)uVar8,uVar7);
      if ((int)uVar9 == 0) {
        func_0x0c35e5e0(3,0x2c70616f,0x2c70611b,0x10e);
        return 0x600000000;
      }
      bVar1 = false;
      iVar5 = (int)uVar9 + unaff_r11;
      iStack_40 = unaff_r10;
    }
    puVar3 = (undefined4 *)func_0x0c14da68(param_1,iStack_40 + 9);
    if (puVar3 == (undefined4 *)0x0) {
      return 0x600000000;
    }
    puVar4 = puVar3 + 2;
    func_0x0c4349f0(puVar4,iVar5,iStack_40);
    if (bVar1) {
      func_0x0c14c12c(param_1,iVar5);
    }
    iStack_38 = iStack_40;
    *(undefined1 *)((int)puVar3 + iStack_40 + 8) = 0;
    auStack_3c[0] = 0x83;
    puVar2[8] = puVar4;
    puVar2[0x13] = puVar3;
    puStack_2c = puVar4;
    iVar5 = func_0x0c093fa4(puVar2 + 1,0,auStack_3c,&UNK_0c3cf339,puVar3);
    if (iVar5 == 0) {
      puVar4 = (undefined4 *)func_0x0c071170(0x20);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 3;
        puVar4[2] = 0;
        puVar4[3] = 3;
        puVar4[4] = 0;
        puVar4[5] = 3;
        puVar4[6] = param_1;
      }
      *puVar3 = puVar4;
      func_0x0c35e5e0(1,0x2c7061cc,0x2c70611b,0x12e,iStack_40);
      uVar8 = func_0x0c35d112(*(undefined4 *)puVar2[0x13]);
      return uVar8;
    }
    func_0x0c35e5e0(3,0x2c70619f,0x2c70611b,0x128);
    func_0x0c14ad84(*puVar2,puVar2[0x13]);
  }
  else {
    func_0x0c35e5e0(3,0x2c706129,0x2c70611b,0xfa);
  }
  uVar8 = func_0x0c42632c(param_1,1,0);
  return uVar8;
}


