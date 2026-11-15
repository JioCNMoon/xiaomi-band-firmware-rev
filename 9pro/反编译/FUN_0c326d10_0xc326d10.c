//  @ 0xc326d10  (thumb)

void FUN_0c326d10(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (*(int *)(param_3 + 0x18) == 0) {
    func_0x0c4349f0(param_3,0x2c6f800c,0x10);
  }
  uVar1 = *(ushort *)(param_3 + 0x16);
  iVar2 = FUN_0c31f048(uVar1);
  if (iVar2 == 0) {
    iVar2 = param_3 + 0x10;
    puVar6 = puRam200d5158;
    if ((uVar1 & 0x3f) == 0) {
      for (; puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[-2]) {
        if ((((*(short *)((int)puVar6 + 6) == 0x1101) &&
             ((int)((uint)*(ushort *)(puVar6 + 2) << 0x1e) < 0)) &&
            (iVar3 = func_0x0c06674e(puVar6[4],param_3,0x10), iVar3 == 0)) &&
           (iVar3 = func_0x0c06674e(iVar2,*puVar6,6), iVar3 == 0)) goto LAB_0c326dbc;
      }
    }
    else {
      iVar3 = FUN_0c3268e4(iVar2);
      if (iVar3 != 0) goto LAB_0c326dbc;
    }
    iVar3 = func_0x0c329cf8(iVar2,0x1101,0x10,1,0x2c);
    if (iVar3 == 0) {
      if (pcRam200d522c != (code *)0x0) {
        (*pcRam200d522c)(iVar2,*(undefined2 *)(param_3 + 0x16),0);
      }
    }
    else {
      iVar7 = *(int *)(iVar3 + 0x10);
      *(undefined2 *)(iVar7 + 0x10) = *(undefined2 *)(param_3 + 0x16);
      *(undefined1 *)(iVar7 + 0x13) = 0x10;
      func_0x0c4349f0(iVar7,param_3,0x10);
      if ((*(ushort *)(param_3 + 0x16) & 0x3f) == 0) {
        if (*(int *)(param_3 + 0x18) == 0) {
          iVar7 = 0;
        }
        else {
          iVar4 = func_0x0c06674e(*(int *)(param_3 + 0x18),0x2c6f800c,0x10);
          iVar7 = 0;
          if (iVar4 != 0) {
            iVar7 = func_0x0c071170(0x10);
            func_0x0c426724(iVar7,*(undefined4 *)(param_3 + 0x18));
          }
        }
        *(undefined2 *)(iVar3 + 4) = 5;
        iVar4 = func_0x0c071170(0x18);
        func_0x0c4349f0(iVar4,iVar2,6);
        *(undefined2 *)(iVar4 + 6) = 0x1101;
        if (iVar7 == 0) {
          *(undefined4 *)(iVar4 + 8) = 0;
        }
        else {
          uVar5 = func_0x0c071170(0x10);
          *(undefined4 *)(iVar4 + 8) = uVar5;
          func_0x0c4349f0(uVar5,iVar7,0x10);
        }
        *(undefined4 *)(iVar4 + 0xc) = 0;
        *(int *)(iVar4 + 0x10) = iVar3;
        *(undefined **)(iVar4 + 0x14) = &UNK_0c3a1841;
        FUN_0c31aa6c(iVar2,iVar4,&UNK_0c39abd1);
        if (iVar7 != 0) {
          func_0x0c070790(iVar7);
        }
      }
      else {
        FUN_0c31f7c0(iVar2,iVar7);
      }
    }
  }
LAB_0c326dbc:
  func_0x0c070790(param_3);
  return;
}


