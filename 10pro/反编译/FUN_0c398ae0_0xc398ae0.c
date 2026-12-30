// FUN_0c398ae0 @ 0xc398ae0  (thumb)

void FUN_0c398ae0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r7;
  
  iVar1 = FUN_0c1112e8();
  if (iVar1 == 0) {
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      iVar1 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      iVar1 = unaff_r7 + 0xd;
    }
    FUN_0c130d20(6,0x2cb771d8,0x2cb767a4,iVar1);
  }
  else {
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      iVar1 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      iVar1 = unaff_r7 + 0xd;
    }
    FUN_0c1245bc();
    puVar2 = (undefined4 *)FUN_0c1245bc();
    FUN_0c1306fc(*puVar2);
    FUN_0c130d20(3,0x2cb771f4,0x2cb767a4,iVar1);
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x14),*(uint *)(unaff_r7 + 0xc) & 0xfffffffe);
    return;
  }
  return;
}


