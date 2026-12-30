// FUN_0c0449ac @ 0xc0449ac  (thumb)

int FUN_0c0449ac(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_2d;
  
  iVar3 = *param_1;
  if (param_1[0x10] == -1) {
    if (iVar3 == 0) {
      uVar1 = 0x3b4;
    }
    else {
      if (*(int *)(iVar3 + 4) != 0) {
        func_0x0c4349c0(&uStack_38,0,0x1c);
        iVar3 = *param_1;
        pcVar4 = *(code **)(iVar3 + 4);
        uVar2 = (uint)*(byte *)(param_1 + 2);
        goto LAB_0c0449de;
      }
      uVar1 = 0x3b5;
    }
LAB_0c0449c6:
    FUN_0c064b8a(0x2c5da11d,uVar1);
  }
  else if (*(int *)(iVar3 + 0x18) == 0) {
    uVar1 = 0x3a3;
    goto LAB_0c0449c6;
  }
  func_0x0c4349c0(&uStack_38,0,0x28);
  iVar3 = *param_1;
  uVar2 = param_1[0x10];
  pcVar4 = *(code **)(iVar3 + 0x18);
LAB_0c0449de:
  iVar3 = (*pcVar4)(iVar3,uVar2,&uStack_38);
  if (-1 < iVar3) {
    iVar3 = 0;
    *param_2 = uStack_38;
    param_2[1] = uStack_34;
    *(undefined1 *)(param_2 + 2) = uStack_2d;
  }
  return iVar3;
}


