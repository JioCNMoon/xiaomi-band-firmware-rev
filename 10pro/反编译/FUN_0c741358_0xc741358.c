// FUN_0c741358 @ 0xc741358  (thumb)

void FUN_0c741358(void)

{
  ushort uVar1;
  int in_r3;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (in_r3 != 4) goto LAB_0c74140a;
    iVar2 = (uint)*(byte *)(unaff_r5 + 0x19) << 0x1b;
  }
  else {
    iVar2 = (uint)*(byte *)(unaff_r5 + 0x19) << 0x1c;
  }
  if (iVar2 < 0) {
    iVar2 = FUN_0c72afbc(0xc,8);
    uVar1 = *(ushort *)(iVar2 + 2);
    *(undefined4 *)(iVar2 + 4 + (uint)uVar1) = 0x10008;
    iVar3 = iVar2 + 4 + (uint)uVar1;
    *(undefined4 *)(iVar3 + 4) = 0x40002;
    *(char *)(iVar3 + 9) = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x70) >> 8);
    *(char *)(iVar3 + 8) = (char)*(undefined2 *)(unaff_r4 + 0x70);
    *(char *)(iVar3 + 0xb) = (char)((ushort)*(undefined2 *)(unaff_r4 + 0x74) >> 8);
    *(char *)(iVar3 + 10) = (char)*(undefined2 *)(unaff_r4 + 0x74);
    FUN_0c740708();
    FUN_0c73e4d0(iVar2,CONCAT22(*(undefined2 *)(unaff_r4 + 0x74),*(undefined2 *)(unaff_r5 + 0x26)),0
                );
    *(undefined1 *)(unaff_r4 + 0x78) = 7;
    return;
  }
LAB_0c74140a:
  FUN_0c741124();
  return;
}


