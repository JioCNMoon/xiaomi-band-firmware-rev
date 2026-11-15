// lvx_anim_alpha_pos_out @ 0xc8189e8  (FUN_0c3a2658)

void lvx_anim_alpha_pos_out(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = *param_1;
  if (*(code **)(iVar2 + 0x7c) == (code *)&UNK_0c8d72a1) {
    *(undefined1 *)((int)param_1 + 0x75) = 1;
  }
  else {
    (**(code **)(iVar2 + 0x7c))();
    iVar2 = *param_1;
  }
  pcVar3 = *(code **)(iVar2 + 0x90);
  if (pcVar3 != (code *)&UNK_0c8d87d9) {
    (*pcVar3)(param_1,4,&UNK_0c8d87d9,pcVar3,param_4);
    return;
  }
  piVar1 = (int *)func_0x0c83f490();
  if (piVar1 != (int *)0x0) {
    pcVar3 = *(code **)(*piVar1 + 0x30);
    if (*(code **)(*param_1 + 0x40) == (code *)&UNK_0c895529) {
      if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
        iVar2 = param_1[0xf];
      }
      else {
        iVar2 = (int)param_1 + 0x35;
      }
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x40))(param_1);
    }
    if (pcVar3 != (code *)&UNK_0c8d7279) {
      (*pcVar3)(piVar1,4,iVar2);
      return;
    }
  }
  return;
}


