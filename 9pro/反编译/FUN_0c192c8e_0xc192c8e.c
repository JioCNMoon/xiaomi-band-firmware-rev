// FUN_0c192c8e @ 0xc192c8e  (thumb)

void FUN_0c192c8e(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r4;
  int unaff_r5;
  undefined4 *puVar6;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r4 + 3) = 0;
  *(undefined4 *)((int)unaff_r4 + 0xd) = *(undefined4 *)(unaff_r5 + 0x2c);
  *(undefined1 *)((int)unaff_r4 + 0x11) = *(undefined1 *)(unaff_r5 + 0x38);
  *(undefined2 *)((int)unaff_r4 + 0x12) = *(undefined2 *)(unaff_r5 + 0x3a);
  *(undefined2 *)(unaff_r4 + 5) = *(undefined2 *)(unaff_r5 + 0x3c);
  *(undefined2 *)((int)unaff_r4 + 0x16) = *(undefined2 *)(unaff_r5 + 0x3e);
  *(ushort *)(unaff_r4 + 6) =
       (ushort)(0.0 < *(float *)(unaff_r5 + 0x34)) * (short)(int)*(float *)(unaff_r5 + 0x34);
  *(undefined2 *)((int)unaff_r4 + 0x1a) = *(undefined2 *)(unaff_r5 + 0x40);
  *(undefined2 *)(unaff_r4 + 7) = *(undefined2 *)(unaff_r5 + 0x42);
  uVar1 = *(undefined1 *)(unaff_r5 + 0x44);
  *(undefined1 *)((int)unaff_r4 + 0x1f) = 0;
  *(undefined1 *)((int)unaff_r4 + 0x1e) = uVar1;
  unaff_r4[8] = 0;
  *(ushort *)(unaff_r4 + 9) =
       (ushort)(0.0 < *(float *)(unaff_r5 + 0x30)) * (short)(int)*(float *)(unaff_r5 + 0x30);
  iVar5 = FUN_0c1895bc((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 4,unaff_r4 + 3,0x1a);
  if (iVar5 != 0x1a) {
    *(undefined4 *)(unaff_r7 + 4) =
         *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x540);
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731d2,0x2c670e35,*(undefined4 *)(unaff_r7 + 4));
  }
  puVar6 = (undefined4 *)(unaff_r7 + 0xc);
  unaff_r4[1] = unaff_r4[1] + 1;
  if (*(char *)(unaff_r5 + 0x45) != '\0') {
    *(undefined1 *)(unaff_r7 + 0xc) = 1;
    uVar2 = *(undefined2 *)(unaff_r5 + 0x4a);
    *(undefined4 *)(unaff_r7 + 0xd) = *(undefined4 *)(unaff_r5 + 0x2c);
    *(undefined1 *)(unaff_r7 + 0x11) = *(undefined1 *)(unaff_r5 + 0x46);
    uVar3 = *(undefined2 *)(unaff_r5 + 0x48);
    *(undefined2 *)(unaff_r7 + 0x14) = uVar2;
    *(undefined2 *)(unaff_r7 + 0x12) = uVar3;
    FUN_0c06b0e8(6,0x2c6734ba,0x2c670e35);
    iVar5 = FUN_0c1895bc((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 4,puVar6,10);
    if (iVar5 != 10) {
      *(undefined4 *)(unaff_r7 + 4) =
           *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x540);
      nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c6734cc,0x2c670e35,*(undefined4 *)(unaff_r7 + 4));
    }
    unaff_r4[1] = unaff_r4[1] + 1;
  }
  uVar4 = uRam2c6740a8;
  *puVar6 = uRam2c6740a4;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
  FUN_0c187aaa(0x2c674c70,unaff_r4[0x36],puVar6);
  FUN_0c06b0e8(6,0x2c6734e4,0x2c670e35,
               *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x540));
  return;
}


