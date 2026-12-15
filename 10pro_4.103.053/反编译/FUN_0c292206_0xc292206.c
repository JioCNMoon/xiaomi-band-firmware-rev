// FUN_0c292206 @ 0xc292206  (thumb)

void FUN_0c292206(uint param_1,int param_2,undefined1 *param_3,undefined1 *param_4)

{
  char cVar1;
  undefined1 *puVar2;
  uint uVar3;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r9;
  byte *in_r12;
  uint in_lr;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  while( true ) {
    puVar2 = param_3 + 4;
    param_3[-2] = *(undefined1 *)(unaff_r4 + (in_lr & 0x3c | param_1 >> 6));
    param_3[-1] = *(undefined1 *)(unaff_r4 + (in_r12[-1] & 0x3f));
    if (!(bool)in_CY || (bool)in_ZR) break;
    unaff_r6 = unaff_r6 - 3;
    in_CY = 1 < unaff_r6;
    in_ZR = unaff_r6 == 2;
    *param_3 = *(undefined1 *)(unaff_r4 + (uint)(*in_r12 >> 2));
    param_3[1] = *(undefined1 *)(unaff_r4 + ((*in_r12 & 3) << 4 | (uint)(in_r12[1] >> 4)));
    param_1 = (uint)in_r12[2];
    in_lr = (uint)in_r12[1] << 2;
    param_3 = puVar2;
    param_4 = puVar2;
    in_r12 = in_r12 + 3;
  }
  puVar2 = param_4;
  if (unaff_r6 != 0) {
    *param_4 = *(undefined1 *)(unaff_r4 + (uint)(*in_r12 >> 2));
    uVar3 = (*in_r12 & 3) * 0x10;
    if (unaff_r6 == 1) {
      param_4[1] = *(undefined1 *)(unaff_r4 + uVar3);
      cVar1 = *(char *)(unaff_r4 + 0x40);
      if (cVar1 == '\0') {
        puVar2 = param_4 + 2;
      }
      else {
        puVar2 = param_4 + 4;
        *(ushort *)(param_4 + 2) = CONCAT11(cVar1,cVar1);
      }
    }
    else {
      param_4[1] = *(undefined1 *)(unaff_r4 + (uVar3 | in_r12[1] >> 4));
      param_4[2] = *(undefined1 *)(unaff_r4 + (in_r12[1] & 0xf) * 4);
      if (*(char *)(unaff_r4 + 0x40) == '\0') {
        puVar2 = param_4 + 3;
      }
      else {
        param_4[3] = *(char *)(unaff_r4 + 0x40);
        puVar2 = param_4 + 4;
      }
    }
  }
  *puVar2 = 0;
  *unaff_r9 = param_2;
  *unaff_r5 = (int)puVar2 - param_2;
  return;
}


