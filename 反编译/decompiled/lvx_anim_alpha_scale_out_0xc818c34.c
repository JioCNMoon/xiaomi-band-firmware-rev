/* lvx_anim_alpha_scale_out @ 0xc818c34 */

void lvx_anim_alpha_scale_out(int param_1)

{
  int iVar1;
  int unaff_r5;
  int unaff_r8;
  char in_ZR;
  bool bVar2;
  
  if (in_ZR == '\0') {
    iVar1 = *(int *)(param_1 + 4);
    do {
      (**(code **)(*(int *)(param_1 + -4) + 8))(param_1 + -4,unaff_r5 + 0xc,2,0);
      bVar2 = iVar1 != unaff_r8;
      param_1 = iVar1;
      iVar1 = *(int *)(iVar1 + 4);
    } while (bVar2);
  }
  return;
}

