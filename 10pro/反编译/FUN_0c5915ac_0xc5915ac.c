// FUN_0c5915ac @ 0xc5915ac  (thumb)

void FUN_0c5915ac(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *unaff_r4;
  uint uVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 uVar5;
  
  func_0x0c4c9490();
  func_0x0c4c8ef0();
  func_0x0c4c8ef0();
  func_0x0c4c8090(*unaff_r6);
  uVar5 = *(undefined4 *)(unaff_r7 + 4);
  uVar2 = FUN_0c567c04(uVar5);
  func_0x0c4c8ef0(uVar2,*unaff_r6,0xe,0);
  uVar5 = FUN_0c988474(uVar5);
  uRam2011e9dc = uVar5;
  uVar3 = FUN_0c125c38(0x2cbe25d0);
  FUN_0c988688(uVar5,0x2cb417c4,uVar3);
  func_0x0c4c8628(uRam2011e9dc,0x144,0x58);
  uVar5 = uRam2011e9dc;
  uVar3 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar5,uVar3);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x22;
  FUN_0c988510(uRam2011e9dc,*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c4c83f0(uRam2011e9dc,&UNK_0c65101d,7,0);
  bVar1 = unaff_r4[8];
  uVar4 = (uint)bVar1;
  if ((bVar1 & 8) == 0) {
    if (-1 < (int)(uVar4 << 0x1d)) {
      if ((uVar4 != 1) && ((bVar1 & 10) == 0)) goto LAB_0c591562;
LAB_0c5914d6:
      uVar5 = FUN_0c988474(*(undefined4 *)(unaff_r7 + 4));
      uRam2011e9d8 = uVar5;
      uVar3 = FUN_0c125c38(0x2cbe25ec);
      FUN_0c988688(uVar5,0x2cb417c4,uVar3);
      func_0x0c4c8628(uRam2011e9d8,0x144,0x58);
      uVar5 = uRam2011e9d8;
      uVar3 = Keyboard(0x2010cf10);
      analyze_vigor_detail(uVar5,uVar3);
      *(undefined2 *)(unaff_r7 + 0x14) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0x16) = 0x22;
      FUN_0c988510(uRam2011e9d8,*(undefined4 *)(unaff_r7 + 0x14));
      func_0x0c4c83f0(uRam2011e9d8,&UNK_0c650fb5,7,*unaff_r4);
      if ((bVar1 & 8) != 0) {
        func_0x0c4c8ef0(uRam2011e9dc,uVar2,0xe,0);
        func_0x0c4c8ef0(uRam2011e9d8,uRam2011e9dc,0xe,0);
        goto LAB_0c591562;
      }
      if (-1 < (int)(uVar4 << 0x1d)) {
        if (((int)(uVar4 << 0x1e) < 0) || (uVar4 == 1)) {
          func_0x0c4c8ef0(uRam2011e9dc,uVar2,0xe,uVar4 & 8);
          func_0x0c4c8ef0(uRam2011e9d8,uRam2011e9dc,0xe,uVar4 & 8);
        }
        goto LAB_0c591562;
      }
    }
  }
  else {
    if ((bVar1 & 10) != 0) goto LAB_0c5914d6;
    if (-1 < (int)(uVar4 << 0x1d)) goto LAB_0c591562;
  }
  func_0x0c4c8ef0(uRam2011e9dc,uVar2,0xe,0);
LAB_0c591562:
  func_0x0c4c93c0(*(undefined4 *)(unaff_r7 + 4),4,0);
  return;
}


