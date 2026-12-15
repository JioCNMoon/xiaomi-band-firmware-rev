// FUN_0c815028 @ 0xc815028  (thumb)

void FUN_0c815028(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  
  if (param_3 != 0) {
    uVar2 = param_1[3];
    uVar3 = param_1[1];
    puVar4 = (undefined1 *)(param_2 + -1);
    do {
      puVar4 = puVar4 + 1;
      uVar1 = *puVar4;
      if ((uVar3 & ~(uVar2 - param_1[2])) == 0) {
        param_1[2] = param_1[2] + 1U & uVar3;
        *(undefined1 *)(*param_1 + uVar2) = uVar1;
      }
      else {
        *(undefined1 *)(*param_1 + uVar2) = uVar1;
      }
      uVar3 = param_1[1];
      uVar2 = param_1[3] + 1U & uVar3;
      param_1[3] = uVar2;
    } while ((undefined1 *)(param_3 + param_2 + -1) != puVar4);
    return;
  }
  return;
}


