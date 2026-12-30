// FUN_0c4daed8 @ 0xc4daed8  (thumb)

void FUN_0c4daed8(void)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  longlong lVar9;
  
  if (unaff_r6 == 2) {
    func_0x0c4c8960();
  }
  FUN_0c988340();
  iVar5 = FUN_0c4b9ec0();
  if (iVar5 != 0) {
    FUN_0c988340();
  }
  uVar8 = *unaff_r4;
  if (uVar8 < 2) {
    FUN_0c130d20(3,0x2cbb92f4,0x2cb7aa24,0x2cd2a300);
  }
  else {
    if (uVar8 < 0x78) {
      uVar8 = 0x78;
    }
    iVar5 = FUN_0c4cb0d0();
    if (iVar5 != 0) {
      *(undefined2 *)(unaff_r7 + 0x2a) = 0;
      *(undefined4 *)(unaff_r7 + 0x26) = 0;
      *(short *)(unaff_r7 + 0x24) = (short)uVar8;
      *(uint **)(unaff_r7 + 0x30) = unaff_r4;
      uVar4 = FUN_0c4c7514(uVar8 & 0xffff);
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
      FUN_0c4da0f4();
    }
  }
  uVar8 = *unaff_r4;
  if (iRam20114bbc == 0) {
    cVar1 = FUN_0c4ba58c(1);
    if (cVar1 == '\x01') {
      FUN_0c130d20(6,0x2cbb9328,0x2cb7aa24,0x2cd2a2e4);
    }
    else {
      cVar2 = FUN_0c4ba58c(2);
      if (cVar2 != '\0') {
        FUN_0c130d20(6,0x2cbb9348,0x2cb7aa24,0x2cd2a2e4);
        return;
      }
      lVar9 = FUN_0c4ba58c(0xf);
      if (lVar9 == 0) {
        if (cVar1 == '\x02') {
          iVar5 = FUN_0c4bb10c();
          if (iVar5 == 0) {
            FUN_0c130d20(6,0x2cbb9398,0x2cb7aa24,0x2cd2a2e4);
            return;
          }
          uVar3 = FUN_0c4ba58c(8);
          CURLOPT_NOPROXY(uVar3);
          uVar7 = FUN_0c4ca3b0();
        }
        else {
          puVar6 = (undefined4 *)FUN_0c4f7e08(*(undefined4 *)(iRam20114bd8 + 0x1c),0x3a);
          if (puVar6 == (undefined4 *)0x0) {
            FUN_0c130d20(6,0x2cbb79ac,0x2cb7aa24,0x2cd2a2e4);
            return;
          }
          uVar7 = FUN_0c4ca3b0(*puVar6);
        }
        uVar8 = uVar8 & 0xffff;
        if (uVar8 == 0x2a) {
          uVar8 = 0x48;
        }
        if (uVar7 == uVar8) {
          FUN_0c130d20(6,0x2cbb93b0,0x2cb7aa24,0x2cd2a2e4);
          iVar5 = func_0x0c4c80d0();
          func_0x0c4c8628(iVar5,0x130,8);
          func_0x0c4c8500(iVar5,100,0);
          func_0x0c4c83f8(iVar5,0x4c,0);
          *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
          func_0x0c4c8cb8(iVar5,*(undefined4 *)(unaff_r7 + 0x24),0);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xffff;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xff;
          func_0x0c4c8cb8(iVar5,*(undefined4 *)(unaff_r7 + 0x20),0x20000);
          func_0x0c4c83d8(iVar5,0,100);
          func_0x0c4c83f0(iVar5,&UNK_0c597ce1,0x24,0);
          FUN_0c4cb0d0(iVar5,0x78,&UNK_0c598205,iRam20114bd8);
          iRam20114bbc = iVar5;
          func_0x0c4c8ef0(iVar5);
        }
      }
      else {
        FUN_0c130d20(6,0x2cbb936c,0x2cb7aa24,0x2cd2a2e4);
      }
    }
    return;
  }
  FUN_0c130d20(6,0x2cbb930c,0x2cb7aa24,0x2cd2a2e4);
  return;
}


