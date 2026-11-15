// on_reminder_create @ 0xc193740  (thumb)

int on_reminder_create(undefined4 param_1,undefined1 param_2,undefined2 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  
  *(undefined1 *)(*(int *)((int)unaff_r4 + *(int *)(param_4 + -0xc) + 0x108) + 6) = param_2;
  *(char *)(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x108) + 7) = (char)param_3;
  *(undefined1 *)(*(int *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x108) + 8) = param_2;
  *(undefined2 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x80) = param_3;
  *(undefined2 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x90) = 7;
  pbVar4 = *(byte **)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xb0);
  bVar1 = (byte)unaff_r5;
  *pbVar4 = *pbVar4 & 0xf0 | bVar1 & 0xf;
  pbVar4 = *(byte **)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xb0);
  *pbVar4 = *pbVar4 & 0xf | (byte)((unaff_r5 & 0xf) << 4);
  pbVar4 = *(byte **)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xb4);
  *pbVar4 = *pbVar4 & 0xf0 | bVar1 & 0xf;
  pbVar4 = *(byte **)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0xb4);
  *pbVar4 = *pbVar4 & 0xf | (byte)((unaff_r5 & 0xf) << 4);
  *(byte *)(unaff_r4 + 1) = bVar1;
  *(byte *)((int)unaff_r4 + 0x89) = bVar1;
  iVar2 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
  if (*(int *)(iVar2 + 0x544) == unaff_r6) {
    pillar_refresh();
    uVar3 = 0x1b;
    iVar2 = *(int *)(*unaff_r4 + -0xc) + (int)unaff_r4;
  }
  else {
    uVar3 = 0xb;
  }
  pillar_refresh(iVar2,uVar3);
  return (int)unaff_r4 + *(int *)(*unaff_r4 + -0xc);
}


