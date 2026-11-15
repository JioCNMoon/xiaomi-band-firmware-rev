//  @ 0xc23b678  (thumb)

undefined4 FUN_0c23b678(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *extraout_r1;
  int *extraout_r1_00;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_90;
  undefined1 auStack_84 [4];
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_58 [8];
  char cStack_50;
  
  iVar3 = iRam200cb8ec;
  func_0x0c4349c0(auStack_58,0,0x38);
  uStack_90 = func_0x0c06b470(0);
  uVar6 = 0;
  func_0x0c0712d4(&uStack_90,auStack_84);
  uVar1 = func_0x0c237528(0);
  uVar5 = 0;
  func_0x0c1ba740(0x200cbbd8,uVar1,0x38);
  func_0x0c1ba740(auStack_58,uVar1,0x38);
  piVar2 = extraout_r1;
  do {
    uVar4 = uVar6 & 0xff;
    if (iVar3 <= (int)uVar4) {
      uVar4 = 0;
LAB_0c23b704:
      if (cStack_50 == '\0') {
        iVar3 = func_0x0c237528(uVar5,piVar2);
        uVar4 = uVar5;
        if (iVar3 != 0) {
          func_0x0c1ba740(0x200cbbd8,iVar3,0x38);
        }
      }
      else {
        func_0x0c1ba740(0x200cbbd8,auStack_58,0x38);
      }
      uRam200cbc14 = uVar4;
      func_0x0c06b0e8(6,0x2c6a6a7d,0x2c6a5183,0x2c6a840f,uRam200cbbdc,uRam200cbbd8,uRam200cbbe0,
                      uRam200cbbec,uRam200cbbf0,uRam200cbbe8,uRam200cbc00,uRam200cbc10,uRam200cbc18,
                      uVar4);
      return 0x200cbbd8;
    }
    piVar2 = (int *)func_0x0c237528(uVar4,piVar2);
    if ((char)piVar2[2] != '\0') {
      if (iStack_7c * 0x3c + iStack_80 < piVar2[1] * 0x3c + *piVar2) {
        func_0x0c1ba740(auStack_58,piVar2,0x38);
        piVar2 = extraout_r1_00;
        goto LAB_0c23b704;
      }
      if (uVar5 == 0) {
        uVar5 = uVar4;
      }
    }
    uVar6 = uVar6 + 1;
  } while( true );
}


