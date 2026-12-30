// FUN_0c3cb748 @ 0xc3cb748  (thumb)

void FUN_0c3cb748(int param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  longlong lVar4;
  
  for (; param_4 != param_1; param_4 = *(int *)(param_4 + 4)) {
    if (*(char *)(param_4 + 0x10) != '\0') {
      param_3 = *(char *)(param_4 + 0x10) == '\x01';
    }
  }
  *(undefined1 *)(unaff_r7 + 0x8c) = param_3;
  func_0x0c4349f0(0x200b5d14,unaff_r7 + 0x30,0x60);
  FUN_0c06b0e8(6,0x2c74f619,0x2c6eee02,0x2c75108b);
  cVar1 = *(char *)(unaff_r6 + 0x144);
  if (cVar1 == '\0') {
    uVar2 = 0x2c6786c0;
  }
  else {
    if ((*(char *)(unaff_r6 + 0x32a) == '\0') || (-1 < *(int *)(unaff_r6 + 0x26c) << 0x1f)) {
      if (cVar1 == '\x02') {
        uVar2 = 0x2c6598d3;
      }
      else {
        if (cVar1 == '\x01') {
          FUN_0c3c7890(unaff_r7 + 0x30);
          iVar3 = FUN_0c3c6b86(0x200b5d18,0x200b5d44,unaff_r7 + 0x30);
          if (iVar3 == 0) {
            FUN_0c3cb664(0x2c74f695);
            uVar2 = 0x200b5d18;
          }
          else {
            FUN_0c3cb61c(0x2c74f689);
            uVar2 = 0x200b5d44;
          }
          uVar2 = FUN_0c3c6b64(unaff_r7 + 0x30,uVar2);
          FUN_0c3c78ac(unaff_r7 + 0x30,uVar2,unaff_r7 + 4);
          *(undefined4 *)(unaff_r7 + 4) = 0;
          FUN_0c06b0e8(6,0x2c74f6a2,0x2c6eee02,0x2c75108b);
          FUN_0c3c791c();
          uRam200b5e44 = *(undefined4 *)(unaff_r7 + 4);
          uRam200b5e48 = *(undefined4 *)(unaff_r7 + 8);
          uRam200b5e4c = *(undefined4 *)(unaff_r7 + 0xc);
          uRam200b5e50 = *(undefined4 *)(unaff_r7 + 0x10);
          uRam200b5e54 = *(undefined4 *)(unaff_r7 + 0x14);
          uRam200b5e58 = *(undefined4 *)(unaff_r7 + 0x18);
          uRam200b5e5c = *(undefined4 *)(unaff_r7 + 0x1c);
          uRam200b5e60 = *(undefined4 *)(unaff_r7 + 0x20);
          uRam200b5e64 = *(undefined4 *)(unaff_r7 + 0x24);
          uRam200b5e68 = *(undefined4 *)(unaff_r7 + 0x28);
          uRam200b5e6c = *(undefined4 *)(unaff_r7 + 0x2c);
          lVar4 = FUN_0c3ba180(0x200b5e44);
          *(longlong *)(unaff_r6 + 0x2a8) = lVar4;
          if (lVar4 != 3) {
            return;
          }
          FUN_0c3cb6a8(0);
          return;
        }
        uVar2 = 0x2c663a29;
      }
      FUN_0c3cb61c(uVar2);
      goto LAB_0c3cb730;
    }
    uVar2 = 0x2c6c1c1d;
  }
  FUN_0c3cb664(uVar2);
LAB_0c3cb730:
  FUN_0c3c791c();
  return;
}


