// on_delete_event @ 0xc19b632  (thumb)

void on_delete_event(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 in_s14;
  undefined8 uVar8;
  
  *(undefined1 *)(unaff_r7 + 0x26) = param_4;
  *(undefined4 *)(unaff_r7 + 0x20) = in_s14;
  FUN_0c187aaa(param_1,param_2,unaff_r7 + 0xc);
  func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,*(undefined1 *)(unaff_r7 + 0xc));
  if ((*(char *)(unaff_r4 + 0x60) != '\0') && (*(char *)(unaff_r4 + 0x61) != '\0')) {
    *(char *)(unaff_r7 + 0x24) = *(char *)(unaff_r4 + 0x61);
    uVar2 = *(undefined4 *)(unaff_r6 + 0x24);
    *(undefined1 *)(unaff_r7 + 0x26) = 1;
    *(undefined1 *)(unaff_r7 + 0xc) = 6;
    FUN_0c187aaa(0x2c676450,uVar2,unaff_r7 + 0xc);
    func_0x0c06b0e8(6,0x2c6754d4,0x2c674d55,*(undefined1 *)(unaff_r7 + 0xc));
  }
  if (*(char *)(unaff_r4 + 0x74) != '\0') {
    bVar1 = *(byte *)(unaff_r4 + 0x75);
    uVar6 = (uint)bVar1;
    if ((uVar6 != 0) && (*(char *)(unaff_r4 + 0x61) != '\0')) {
      if (*(uint *)(unaff_r5 + 0xc) < uVar6) {
        uVar4 = 0;
      }
      else if (*(uint *)(unaff_r5 + 0xc) == uVar6) {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
      *(char *)(unaff_r7 + 0x24) = *(char *)(unaff_r4 + 0x61);
      *(undefined1 *)(unaff_r7 + 0xc) = 5;
      uVar2 = *(undefined4 *)(unaff_r6 + 0x24);
      *(undefined1 *)(unaff_r7 + 0x26) = uVar4;
      *(byte *)(unaff_r7 + 0x25) = bVar1;
      FUN_0c187aaa(0x2c676450,uVar2,unaff_r7 + 0xc);
      func_0x0c06b0e8(6,0x2c6754c3,0x2c674d55,*(undefined1 *)(unaff_r7 + 0xc));
    }
  }
  func_0x0c06b0e8(6,0x2c675517,0x2c674d55,*(undefined1 *)(unaff_r4 + 0x75));
  if (*(char *)(*(int *)(unaff_r6 + 4) + 0x4ae) != '\0') {
    func_0x0c4349c0(unaff_r7 + 0x30,0,0xa0);
    uVar8 = FUN_0c19a4f4();
    *(undefined8 *)(unaff_r7 + 0x30) = uVar8;
    *(ushort *)(unaff_r7 + 0x38) = uRam200a1ab8;
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(*(int *)(unaff_r6 + 0xc) + 0xc);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r5 + 0x24);
    *(char *)(unaff_r7 + 0x44) = (char)*(undefined4 *)(unaff_r5 + 8);
    *(ushort *)(unaff_r7 + 0x46) =
         (ushort)(0.0 < *(float *)(unaff_r5 + 0x30)) * (short)(int)*(float *)(unaff_r5 + 0x30);
    *(undefined1 *)(unaff_r7 + 0x48) = *(undefined1 *)(unaff_r4 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r4 + 0x2c);
    *(undefined1 *)(unaff_r7 + 0x50) = *(undefined1 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined1 *)(unaff_r7 + 0x58) = *(undefined1 *)(unaff_r4 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r4 + 0x1c);
    *(undefined1 *)(unaff_r7 + 0x60) = 0;
    *(undefined1 *)(unaff_r7 + 0x68) = 0;
    *(undefined1 *)(unaff_r7 + 0x70) = 0;
    *(undefined1 *)(unaff_r7 + 0x74) = 0;
    FUN_0c187aaa(0x2c674c90,*(undefined4 *)(*(int *)(unaff_r6 + 4) + 0x20),unaff_r7 + 0x30);
  }
  if (*(int *)(*(int *)(unaff_r6 + 4) + 0x28) == -1) goto LAB_0c19b862;
  func_0x0c4349c0(unaff_r7 + 0x30,0,0xa0);
  uVar8 = FUN_0c19a4f4();
  *(undefined8 *)(unaff_r7 + 0x30) = uVar8;
  uVar7 = (uint)uRam200a1ab8;
  *(ushort *)(unaff_r7 + 0x38) = uRam200a1ab8;
  *(char *)(unaff_r7 + 0x44) = (char)*(undefined4 *)(unaff_r5 + 8);
  iVar5 = *(int *)(unaff_r6 + 0x10);
  uVar3 = *(uint *)(iVar5 + 0xc);
  uVar6 = uVar3;
  if (uVar3 < 6) {
    uVar6 = 1;
  }
  if (uVar3 < 6) {
    *(char *)(unaff_r7 + 0x96) = (char)uVar6;
    *(char *)(unaff_r7 + 0x97) = (char)*(undefined4 *)(iVar5 + 0xc);
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x96) = 0;
  }
  *(ushort *)(unaff_r7 + 0x46) =
       (ushort)(0.0 < *(float *)(unaff_r5 + 0x30)) * (short)(int)*(float *)(unaff_r5 + 0x30);
  *(undefined4 *)(unaff_r7 + 0xc0) = *(undefined4 *)(iVar5 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0xc4) = *(undefined4 *)(iVar5 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x5c) = *(undefined4 *)(unaff_r4 + 0x1c);
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r4 + 0x14);
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r5 + 0x44);
  *(undefined4 *)(unaff_r7 + 0xbc) = *(undefined4 *)(iVar5 + 0x28);
  *(undefined1 *)(unaff_r7 + 0xc9) = uRam200be600;
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 8);
  *(undefined1 *)(unaff_r7 + 0xa6) = 1;
  *(undefined1 *)(unaff_r7 + 0xb8) = 1;
  *(undefined1 *)(unaff_r7 + 0x50) = 1;
  *(undefined1 *)(unaff_r7 + 0x60) = 1;
  if (uVar7 < 0x2c6) {
    if (uVar7 < 0x2c4) {
      if ((0xe < uVar7 - 1) || (-1 < (int)((0x8076U >> (uVar7 & 0xff)) << 0x1f))) goto LAB_0c19b8ac;
    }
    else {
      *(undefined1 *)(unaff_r7 + 200) = 1;
    }
  }
  else if (uVar7 != 0x2c6) {
LAB_0c19b8ac:
    *(undefined1 *)(unaff_r7 + 0xa6) = 0;
    *(undefined1 *)(unaff_r7 + 0xb8) = 0;
    *(undefined1 *)(unaff_r7 + 0x50) = 0;
    *(undefined1 *)(unaff_r7 + 0x60) = 0;
  }
  FUN_0c187aaa(0x2c674c90,*(undefined4 *)(*(int *)(unaff_r6 + 4) + 0x28),unaff_r7 + 0x30);
LAB_0c19b862:
  (**(code **)(**(int **)(unaff_r6 + 4) + 0x2c))();
  return;
}


