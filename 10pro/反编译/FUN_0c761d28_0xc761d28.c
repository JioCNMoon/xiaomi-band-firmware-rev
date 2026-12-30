// FUN_0c761d28 @ 0xc761d28  (thumb)

void FUN_0c761d28(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  
  iVar2 = FUN_0c7600f0(*param_2);
  if (iVar2 != 0) {
    uVar1 = *(undefined2 *)(iVar2 + 4);
    if ((int)((uint)*(byte *)(iVar2 + 10) << 0x1f) < 0) {
      *(byte *)(iVar2 + 10) = *(byte *)(iVar2 + 10) & 0xfe;
      iVar6 = FUN_0c75e204(param_2[1]);
      if (param_1 == 0) {
        if (iVar6 == 0) {
          iVar6 = FUN_0c75ffe8(iVar2);
          if (iVar6 == 0) {
            FUN_0c7601c8(iVar2,0,0,0xc5,param_4);
          }
        }
        else {
          FUN_0c7601b4(iVar2,iVar6);
          iVar3 = FUN_0c75ffe8(iVar2);
          if (iVar3 == 0) {
            FUN_0c7601c8(iVar2,iVar6,0,0xc5,param_4);
          }
        }
        goto LAB_0c761d4a;
      }
      iVar3 = FUN_0c75ffe8(iVar2);
      if (iVar3 == 0) {
        FUN_0c7601c8(iVar2,iVar6,0,0xc5,param_4);
      }
    }
    else if (param_1 == 0) goto LAB_0c761d4a;
    iVar2 = FUN_0c75e1d8(uVar1);
    uVar4 = FUN_0c779b4c(iVar2 + 0x20,0x13,0);
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar5 = 0;
    }
    else if ((int)(uVar4 << 0x1f) < 0) {
      uVar5 = 1;
    }
    else if ((uVar4 & 0x10) == 0) {
      uVar5 = 3;
    }
    else {
      uVar5 = 2;
    }
    iVar6 = 0;
    *(undefined1 *)(iVar2 + 0x2e) = uVar5;
    while (iVar6 = FUN_0c75ed34(iVar6,uVar1), iVar6 != 0) {
      if (*(char *)(iVar6 + 9) == '\x03') {
        FUN_0c75f188();
      }
    }
  }
LAB_0c761d4a:
  status_init(param_2);
  return;
}


