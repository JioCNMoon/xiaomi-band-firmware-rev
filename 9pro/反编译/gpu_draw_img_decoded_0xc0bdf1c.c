// gpu_draw_img_decoded @ 0xc0bdf1c  (thumb)

undefined4 gpu_draw_img_decoded(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x170);
  iVar4 = *(int *)(param_1 + 0x16c) + *(int *)(param_1 + 0x178);
  *(int *)(param_1 + 0x16c) = iVar4;
  if (iVar4 < iVar3) {
    bVar1 = *(byte *)(*(int *)(param_1 + 0x168) + iVar4);
    *(byte *)(param_1 + 0x174) = bVar1;
    cVar2 = *(char *)(bVar1 + 0x2c638650);
    *(int *)(param_1 + 0x178) = (int)cVar2;
    if (cVar2 < 0) {
      if (iVar3 <= iVar4 + 1) goto LAB_0c0bdf36;
      *(int *)(param_1 + 0x178) =
           2 - (int)(short)(ushort)*(byte *)(*(int *)(param_1 + 0x168) + iVar4 + 1) *
               (int)(short)cVar2;
    }
    if (iVar4 + *(int *)(param_1 + 0x178) <= iVar3) {
      return 0;
    }
  }
LAB_0c0bdf36:
  *(undefined4 *)(param_1 + 0xc) = 0x83;
  return 1;
}


