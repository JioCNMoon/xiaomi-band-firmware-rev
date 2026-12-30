// FUN_0c46fbdc @ 0xc46fbdc  (thumb)

void FUN_0c46fbdc(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  
  if (param_1 == 0) {
    uVar2 = 0x2cbcd084;
  }
  else if (param_2 == 0) {
    uVar2 = 0x2cb98ef0;
  }
  else {
    iVar4 = *(int *)(param_2 + 0x54);
    if (iVar4 != 0) {
      pcVar6 = *(char **)(param_2 + 0x14);
      if (*(char *)(iVar4 + 0xd) == '\x02') {
        iVar4 = *(int *)(iVar4 + 8);
        if (iVar4 == 0) {
          uVar2 = 0x2cb9d940;
          goto LAB_0c46fd3c;
        }
        pcVar6 = *(char **)(iVar4 + 4);
        if ((*pcVar6 != ' ') || (pcVar6[1] != '\0')) {
          pcVar6 = *(char **)(iVar4 + 8);
        }
      }
      else if (*(char *)(iVar4 + 0xd) == '\x01') {
        if (*(int *)(iVar4 + 4) == 0) {
          uVar2 = 0x2cb9d934;
          goto LAB_0c46fd3c;
        }
        puVar5 = *(undefined4 **)(*(int *)(iVar4 + 4) + 4);
        if (puVar5 != (undefined4 *)0x0) {
          pcVar6 = (char *)*puVar5;
        }
      }
      else {
        FUN_0c130d20(3,0x2cb9e8ec,0x2cb9d7e0,0x2cd21f8c);
      }
      uVar2 = func_0x0c4c8f30(param_1);
      FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
      func_0x0c4c8a70(uVar2,0xffffff,0);
      func_0x0c4c9490(uVar2,pcVar6);
      func_0x0c4c8090(uVar2);
      iVar4 = func_0x0c4c8100(uVar2);
      func_0x0c4c8bf8(uVar2,3);
      if (iVar4 < 0xc4) {
        if (iVar4 < 0x70) {
          func_0x0c4c8420(uVar2,0x70);
          iVar4 = 0xca;
        }
        else {
          iVar4 = iVar4 + 0x5a;
        }
      }
      else {
        func_0x0c4c8420(uVar2,0xca);
        iVar4 = 0x124;
      }
      func_0x0c4c8420(param_1,iVar4);
      uVar3 = FUN_0c988bb4(param_1);
      func_0x0c4c8260(uVar3,1);
      FUN_0c462f94(uVar3,*(undefined4 *)(param_2 + 0x20));
      cVar1 = func_0x0c4c9448(param_1,0,0x27);
      if (cVar1 == '\x01') {
        func_0x0c4c8830(uVar2,3,0);
        func_0x0c4c9188(uVar3,8,0xfffffff0,0);
        func_0x0c4c8ef0(uVar2,uVar3,0x11,0xfffffff8,0);
        return;
      }
      func_0x0c4c9188(uVar3,7,0x10,0);
      func_0x0c4c8ef0(uVar2,uVar3,0x14,8,0);
      return;
    }
    uVar2 = 0x2cb9e068;
  }
LAB_0c46fd3c:
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21f8c,uVar2);
  return;
}


