// FUN_0c46a104 @ 0xc46a104  (thumb)

void FUN_0c46a104(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char *pcVar6;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r11;
  
  func_0x0c4c8628(param_1,0x144);
  func_0x0c4c8bf8();
  func_0x0c4c8830();
  iVar1 = FUN_0c9849c0();
  if (iVar1 != 0) {
    FUN_0c125c38(0x2cb9e834);
    func_0x0c4c9490();
    goto LAB_0c46a136;
  }
  if ((*(char *)(unaff_r6 + 0x52) != '\0') && (iVar1 = *(int *)(unaff_r6 + 0x54), iVar1 != 0)) {
    if (*(char *)(iVar1 + 0xd) == '\x01') {
      pcVar6 = *(char **)(iVar1 + 4);
      if (pcVar6 != (char *)0x0) {
        if (*pcVar6 == '\x02') {
          if (*(int **)(pcVar6 + 8) != (int *)0x0) {
            iVar1 = **(int **)(pcVar6 + 8);
            goto joined_r0x0c46a49e;
          }
        }
        else if (*(int **)(pcVar6 + 4) != (int *)0x0) {
          iVar1 = **(int **)(pcVar6 + 4);
joined_r0x0c46a49e:
          if (iVar1 != 0) goto LAB_0c46a37e;
        }
      }
      FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21c28);
    }
    else if (*(char *)(iVar1 + 0xd) != '\x02') {
      FUN_0c130d20(3,0x2cb9e8ec,0x2cb9d7e0,0x2cd21c28);
    }
  }
LAB_0c46a37e:
  func_0x0c4c9490();
LAB_0c46a136:
  Keyboard(0x2010cf28);
  func_0x0c4c8e78();
  if (unaff_r11 == 0) {
    func_0x0c4c9188();
    *(undefined4 *)(unaff_r8 + 8) = unaff_r9;
    uVar2 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar2,0x144,0x30);
    func_0x0c4c8bf8(uVar2,1);
    func_0x0c4c8830(uVar2,2);
    func_0x0c4c9490(uVar2,*(undefined4 *)(unaff_r6 + 0xc));
    FUN_0c3ff898(uVar2,0x2010cf28,0xff);
    if (((*(int *)(unaff_r7 + 0xc) == 0x6c) && (*(int *)(unaff_r7 + 8) == 0xdc)) &&
       (*(int *)(unaff_r7 + 4) == 2)) {
      uVar5 = 0x10;
      uVar4 = 0x50;
      uVar3 = 0xc5;
    }
    else {
      uVar5 = 0x99;
      uVar4 = 0x99;
      uVar3 = 0x99;
    }
  }
  else {
    *(char *)(unaff_r7 + 0x14) = (char)*(undefined4 *)(unaff_r7 + 0xc);
    *(char *)(unaff_r7 + 0x15) = (char)*(undefined4 *)(unaff_r7 + 8);
    *(char *)(unaff_r7 + 0x16) = (char)*(undefined4 *)(unaff_r7 + 4);
    func_0x0c4c8a70();
    func_0x0c4c9188();
    *(undefined4 *)(unaff_r8 + 8) = unaff_r9;
    uVar2 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar2,0x144,0x30);
    func_0x0c4c8bf8(uVar2,1);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c9490(uVar2,*(undefined4 *)(unaff_r6 + 0xc));
    FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
    uVar5 = 0xff;
    uVar4 = 0xff;
    uVar3 = uVar5;
  }
  *(undefined1 *)(unaff_r7 + 0x14) = uVar4;
  *(undefined1 *)(unaff_r7 + 0x16) = uVar5;
  *(undefined1 *)(unaff_r7 + 0x15) = uVar3;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c8ef0(uVar2);
  *(undefined4 *)(unaff_r8 + 0xc) = uVar2;
  uVar2 = FUN_0c988bb4();
  iVar1 = FUN_0c462f10(uVar2,*(undefined4 *)(unaff_r6 + 0x1c),0xa0);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  *(int *)(unaff_r8 + 0x7c) = iVar1;
  func_0x0c4c8260(uVar2);
  func_0x0c4c9188(uVar2,2,0,0x56);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,&UNK_0c5297ad,7);
  func_0x0c4c90c0(uVar2,200);
  *(undefined4 *)(unaff_r8 + 4) = uVar2;
  FUN_0c9d8cc4();
  return;
}


