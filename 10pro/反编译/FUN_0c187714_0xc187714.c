// FUN_0c187714 @ 0xc187714  (thumb)

void FUN_0c187714(uint *param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  
  if ((param_1 != param_2) && (uVar1 = FUN_0c18b530(param_4), param_3 != 0)) {
    if ((param_3 - 1 < 4) || ((uint)((int)param_1 + (7 - (int)param_2)) < 0xf)) {
      param_2 = param_2 + -1;
      puVar2 = param_1 + -1;
      do {
        puVar2 = puVar2 + 1;
        uVar3 = *puVar2;
        param_2 = param_2 + 1;
        *puVar2 = (*param_2 ^ uVar3) & uVar1 ^ uVar3;
        *param_2 = (uVar3 ^ *param_2) & uVar1 ^ *param_2;
      } while (param_1 + (param_3 - 1) != puVar2);
    }
    else {
      puVar2 = param_2;
      puVar6 = param_1;
      do {
        uVar5 = puVar2[1];
        uVar4 = *puVar6;
        uVar3 = puVar6[1];
        *puVar6 = (uVar4 ^ *puVar2) & uVar1 ^ uVar4;
        puVar6[1] = (uVar3 ^ uVar5) & uVar1 ^ uVar3;
        puVar2[1] = (uVar3 ^ puVar2[1]) & uVar1 ^ puVar2[1];
        puVar6 = puVar6 + 2;
        *puVar2 = (uVar4 ^ *puVar2) & uVar1 ^ *puVar2;
        puVar2 = puVar2 + 2;
      } while (puVar6 != param_1 + (param_3 & 0xfffffffe));
      uVar3 = param_3 & 0xfffffffe;
      if ((param_3 & 1) != 0) {
        uVar4 = param_1[uVar3];
        param_1[uVar3] = (param_2[uVar3] ^ uVar4) & uVar1 ^ uVar4;
        param_2[uVar3] = (uVar4 ^ param_2[uVar3]) & uVar1 ^ param_2[uVar3];
        return;
      }
    }
  }
  return;
}


