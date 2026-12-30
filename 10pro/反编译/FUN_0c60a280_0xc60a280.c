// FUN_0c60a280 @ 0xc60a280  (thumb)

byte FUN_0c60a280(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  int unaff_r4;
  int *piVar6;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  
  if ((int)(uint)*(byte *)(*param_4 + 6) < param_3 - param_2) {
    cVar1 = *(char *)(*(int *)(unaff_r4 + 0x10) + 0x40);
    piVar6 = (int *)(*(int *)(unaff_r4 + 0x10) + 0x38);
  }
  else {
    piVar6 = (int *)(*param_4 + (param_3 - param_2) * 0x10);
    cVar1 = (char)piVar6[2];
  }
  if (cVar1 == 'E') {
    uVar3 = unaff_r8 + -1 + (uint)(unaff_r6 != 0);
    if (uVar3 == 0 && (*(uint *)(*piVar6 + 8) <= unaff_r6 - 1U) <= uVar3) {
      puVar2 = (undefined8 *)(*(int *)(*piVar6 + 0xc) + (unaff_r6 + 0xfffffff) * 0x10);
    }
    else {
      puVar2 = (undefined8 *)FUN_0c61dc5c();
    }
    puVar4 = *(undefined8 **)(unaff_r4 + 0xc);
    if ((*(byte *)(puVar2 + 1) & 0xf) != 0) {
      *puVar4 = *puVar2;
      *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar2 + 1);
      goto LAB_0c60a224;
    }
  }
  *unaff_r7 = unaff_r6;
  unaff_r7[1] = unaff_r8;
  *(undefined1 *)(unaff_r7 + 2) = 3;
  FUN_0c620228();
LAB_0c60a224:
  iVar5 = *(int *)(unaff_r4 + 0xc);
  *(int *)(unaff_r4 + 0xc) = iVar5 + 0x10;
  return *(byte *)(iVar5 + 8) & 0xf;
}


