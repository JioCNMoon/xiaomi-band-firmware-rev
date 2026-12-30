// FUN_0c3609a0 @ 0xc3609a0  (thumb)

int FUN_0c3609a0(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int in_r3;
  uint uVar4;
  undefined4 uVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  uint unaff_r10;
  
  iVar2 = (**(code **)(in_r3 + 8))(*unaff_r9,0x60,unaff_r7 + 3);
  if (-1 < iVar2) {
    FUN_0c130d20(3,0x2cb70f3c);
    if (unaff_r6 == 0) {
      uVar3 = (uint)*(byte *)(unaff_r7 + 4);
      *(byte *)(unaff_r7 + 3) = *(byte *)(unaff_r7 + 3) & 0xcf;
      uVar4 = (uint)*(byte *)(unaff_r7 + 5);
      uVar5 = 0;
    }
    else {
      *(byte *)(unaff_r7 + 3) = *(byte *)(unaff_r7 + 3) | 0x30;
      FUN_0c130d20(3,0x2cb70f58,*(undefined1 *)(unaff_r5 + 0x44));
      if (*(char *)(unaff_r5 + 0x44) == '\0') {
        *(ushort *)(unaff_r7 + 4) =
             (ushort)((unaff_r10 & 0xff) << 8) | (ushort)(unaff_r10 >> 8) & 0xff;
        uVar3 = unaff_r10 >> 8;
        uVar4 = unaff_r10 & 0xff;
        uVar5 = 0;
      }
      else {
        uVar1 = *(ushort *)(unaff_r5 + 0x478);
        *(byte *)(unaff_r7 + 4) = (byte)(((uint)uVar1 << 0x16) >> 0x1e);
        *(char *)(unaff_r7 + 5) = (char)uVar1;
        uVar5 = 7;
        FUN_0c130d20(6,0x2cb70fac);
        uVar3 = (uint)*(byte *)(unaff_r7 + 4);
        uVar4 = (uint)*(byte *)(unaff_r7 + 5);
      }
      *(byte *)(unaff_r7 + 3) = *(byte *)(unaff_r7 + 3) | 0x30;
    }
    FUN_0c130d20(6,0x2cb70fe4,uVar3,uVar4);
    (**(code **)(*(int *)(unaff_r5 + 4) + 0x14))(*unaff_r9,0x61,unaff_r7 + 4,2);
    FUN_0c130d20(3,0x2cb7100c);
    if ((*(char *)(unaff_r5 + 0x44) == '\0') ||
       (iVar2 = (**(code **)(*(int *)(unaff_r5 + 4) + 0x18))(*unaff_r9,99,uVar5,0xff), -1 < iVar2))
    {
      iVar2 = (**(code **)(*(int *)(unaff_r5 + 4) + 0x18))
                        (*unaff_r9,0x60,*(undefined1 *)(unaff_r7 + 3),0xff);
      FUN_0c130d20(3,0x2cb71040);
      if (-1 < iVar2) {
        *(char *)(unaff_r5 + 0x74) = (char)unaff_r6;
        return iVar2;
      }
    }
    FUN_0c130d20(3,0x2cb71028,iVar2);
  }
  return iVar2;
}


