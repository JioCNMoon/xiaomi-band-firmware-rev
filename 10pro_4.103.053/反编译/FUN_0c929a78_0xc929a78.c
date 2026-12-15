// FUN_0c929a78 @ 0xc929a78  (thumb)

void FUN_0c929a78(int param_1,uint param_2,int param_3,int param_4,undefined1 param_5)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  int iStack_90;
  byte *pbStack_8c;
  uint uStack_88;
  uint uStack_84;
  byte *pbStack_80;
  byte *pbStack_7c;
  int iStack_70;
  
  if (param_1 == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 8);
  if (iVar6 == 0) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  uVar1 = *(undefined1 *)(param_1 + 0xe);
  iVar2 = FUN_0ca29b30(param_4,&iStack_90);
  if (iVar2 == -1) {
    FUN_0ca4ef40(3,0,0x2ccdeac8,0x2cbf0e80,0x2ce0b614,param_4);
LAB_0c929b5c:
    iVar6 = FUN_0ca4efc4();
    if (iVar6 != 0) {
      FUN_0c9fbb04(3,0,0x2ccdeb2c,&stack0xffffffdc);
    }
    return;
  }
  if (0x9d7ff < iStack_70 - 1U) goto LAB_0c929b5c;
  iVar2 = FUN_0ca284b8(param_4,0x401);
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2ccdeaec,0x2cbf0e80,0x2ce0b630,param_4);
    goto LAB_0c929b5c;
  }
  iVar3 = FUN_0ca28e80(iVar2,pbRam2011ab60,iStack_70);
  if (iVar3 < 0) {
    FUN_0ca4ef40(3,0,0x2ccdeb0c,0x2cbf0e80,0x2ce0b630,iVar3);
    FUN_0ca2661c(iVar2);
    goto LAB_0c929b5c;
  }
  FUN_0ca2661c(iVar2);
  if (pbRam2011ab60 == (byte *)0x0) goto LAB_0c929b5c;
  iStack_90 = iVar6;
  if (*pbRam2011ab60 == 0x19) {
    iVar6 = 0xc;
    bVar7 = pbRam2011ab60[1];
    uVar4 = (uint)*(ushort *)(pbRam2011ab60 + 4);
    uVar5 = (uint)*(ushort *)(pbRam2011ab60 + 6);
  }
  else {
    uVar4 = (uint)(*(int *)pbRam2011ab60 << 0xb) >> 0x15;
    uVar5 = ((uint)*(ushort *)(pbRam2011ab60 + 2) << 0x10) >> 0x15;
    if ((*pbRam2011ab60 & 0x1f) == 0xe) {
      pbStack_8c = pbRam2011ab60 + 4;
      uStack_88 = param_2 & 0xffff | param_3 << 0x10;
      uStack_84 = uVar4 + param_2 & 0xffff | (uVar5 + param_3) * 0x10000;
      goto LAB_0c929b9a;
    }
    iVar6 = 4;
    bVar7 = *pbRam2011ab60 & 0x1f;
  }
  pbStack_8c = pbRam2011ab60 + iVar6;
  pbStack_80 = (byte *)0x0;
  pbStack_7c = (byte *)0x0;
  uStack_88 = param_2 & 0xffff | param_3 << 0x10;
  uStack_84 = uVar4 + param_2 & 0xffff | (uVar5 + param_3) * 0x10000;
  if (bVar7 != 10) {
    FUN_0c929264(&iStack_90,uVar1,param_5);
    return;
  }
LAB_0c929b9a:
  pbStack_7c = pbStack_8c + 0x400;
  pbStack_80 = pbStack_8c;
  FUN_0c929054(&iStack_90,uVar1,param_5);
  return;
}


