// FUN_0c4fa04c @ 0xc4fa04c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c4fa04c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int unaff_r5;
  undefined4 *puVar5;
  undefined4 *unaff_r6;
  undefined4 uVar6;
  int unaff_r7;
  int unaff_r8;
  char in_OV;
  
  *(int *)(param_1 + (int)unaff_r6) = param_1;
  if (unaff_r5 == 0) {
    func_0x0c4c8830(*unaff_r6,2);
    func_0x0c4c8628(*unaff_r6,0x144,0x200007d1);
    func_0x0c4c8bf8(*unaff_r6);
    uVar6 = *unaff_r6;
    uVar2 = FUN_0c125c38(0x2cbbeb68);
    func_0x0c4c9490(uVar6,uVar2);
    func_0x0c4c9188(*unaff_r6,2);
    uRam20117124 = func_0x0c4c8f30();
    puVar5 = (undefined4 *)0x20117124;
    iVar1 = FUN_0c3fb858();
    if ((iVar1 == 2) || (iVar1 = FUN_0c3fb858(), iVar1 == 0xd)) {
      uVar2 = 0x2010ce38;
    }
    else {
      uVar2 = 0x2010ce5c;
    }
    uVar6 = uRam20117124;
    uVar2 = Keyboard(uVar2);
    func_0x0c4c8e78(uVar6,uVar2,0);
    uVar4 = 0x9999;
    *(undefined1 *)(unaff_r7 + 10) = 0x99;
  }
  else {
    *(char *)(unaff_r5 + 4) = (char)param_1;
    *(int *)(unaff_r7 + unaff_r5) = unaff_r7;
    uVar4 = 0x11;
    puVar5 = *(undefined4 **)(unaff_r5 + 8);
    if (in_OV == '\0') {
      uRam00000010 = **(undefined4 **)(unaff_r5 + 0xc);
      uRam00000014 = *(undefined4 *)(unaff_r5 + 4);
      uRam00000018 = (*(undefined4 **)(unaff_r5 + 0xc))[2];
      iRam0000001c = unaff_r7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  *(undefined2 *)(unaff_r7 + 8) = uVar4;
  func_0x0c4c8a70(*puVar5,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c8830(*puVar5,2,0);
  func_0x0c4c8628(*puVar5,0x144,0x200007d1);
  if (unaff_r8 == 0) {
    uVar2 = 0x2cbbeb9c;
  }
  else {
    uVar2 = 0x2cbbeb7c;
  }
  uVar6 = *puVar5;
  uVar2 = FUN_0c125c38(uVar2);
  func_0x0c4c9490(uVar6,uVar2);
  func_0x0c4c9188(*puVar5,2,0,0xd5);
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar2,0x2cbbebb8);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,&UNK_0c5b9c39,7,0);
  func_0x0c4c8ef0(uVar2,*puVar5,0xe,0);
  uVar6 = FUN_0c511e8c();
  func_0x0c4c8628(uVar6,0x144,0x58);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x47;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x88ff;
  func_0x0c4c8cb8(uVar6,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c83f8(uVar6,0xff,0);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x10),0);
  uVar3 = FUN_0c125c38(0x2cbbebf0);
  FUN_0c988688(uVar6,0x2cb417c4,uVar3);
  func_0x0c4c83f0(uVar6,&UNK_0c5b9c49,4,0);
  func_0x0c4c8ef0(uVar6,uVar2,0xe,0);
  return;
}


