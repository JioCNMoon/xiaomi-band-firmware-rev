// FUN_0c3a7bfc @ 0xc3a7bfc  (thumb)

void FUN_0c3a7bfc(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_0c1cb5b4();
  iVar3 = *(int *)(unaff_r4 + 0x268);
  if (*(char *)(unaff_r4 + 0x264) == '\x03') {
    FUN_0c1b913a(iVar3,(uint)(*(int *)(iVar3 + 0x3c) << 0xb) >> 0x15);
    iVar5 = *(int *)(unaff_r4 + 0x260);
    uVar2 = *(int *)(iVar3 + 0x3c) << 0xb;
  }
  else {
    FUN_0c1b916c(iVar3,((uint)*(ushort *)(iVar3 + 0x3e) << 0x10) >> 0x15);
    iVar5 = *(int *)(unaff_r4 + 0x25c);
    uVar2 = (uint)*(ushort *)(iVar3 + 0x3e) << 0x10;
  }
  uVar4 = FPToFixed((float)(longlong)iVar5 / (float)(uVar2 >> 0x15),0x20,0x20,8,0,3);
  FUN_0c434f68(*(undefined4 *)(unaff_r4 + 0x268),(int)(short)uVar4);
  if (iVar1 != 1) {
    if ((int)((uint)*(byte *)(unaff_r4 + 0x240) << 0x1f) < 0) {
      iVar1 = *(int *)(unaff_r4 + 0x248);
    }
    else {
      iVar1 = unaff_r4 + 0x241;
    }
    FUN_0c398e48(2,0x2c7427cd,0x2c748983,iVar1);
  }
  return;
}


