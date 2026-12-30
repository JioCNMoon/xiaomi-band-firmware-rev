// FUN_0c0abc34 @ 0xc0abc34  (thumb)

undefined4 FUN_0c0abc34(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int aiStack_14 [2];
  
  iVar3 = *param_2;
  aiStack_14[0] = iVar3 + -1;
  *param_2 = aiStack_14[0];
  bVar1 = *(byte *)(param_1 + aiStack_14[0]);
  if ((((*(char *)(param_1 + aiStack_14[0]) < '\0') && ((bVar1 & 0xe0) != 0xc0)) &&
      ((bVar1 & 0xf0) != 0xe0)) && ((bVar1 & 0xf8) != 0xf0)) {
    if (aiStack_14[0] != 0) {
      aiStack_14[0] = iVar3 + -2;
      *param_2 = aiStack_14[0];
      bVar1 = *(byte *)(param_1 + aiStack_14[0]);
      if (((-1 < *(char *)(param_1 + aiStack_14[0])) || ((bVar1 & 0xe0) == 0xc0)) ||
         (((bVar1 & 0xf0) == 0xe0 || ((bVar1 & 0xf8) == 0xf0)))) goto LAB_0c0abd02;
      if (aiStack_14[0] != 0) {
        aiStack_14[0] = iVar3 + -3;
        *param_2 = aiStack_14[0];
        bVar1 = *(byte *)(param_1 + aiStack_14[0]);
        if (((-1 < *(char *)(param_1 + aiStack_14[0])) || ((bVar1 & 0xe0) == 0xc0)) ||
           (((bVar1 & 0xf0) == 0xe0 || ((bVar1 & 0xf8) == 0xf0)))) goto LAB_0c0abd02;
        if (aiStack_14[0] != 0) {
          aiStack_14[0] = iVar3 + -4;
          *param_2 = aiStack_14[0];
          bVar1 = *(byte *)(param_1 + aiStack_14[0]);
          if ((((-1 < *(char *)(param_1 + aiStack_14[0])) || ((bVar1 & 0xe0) == 0xc0)) ||
              ((bVar1 & 0xf0) == 0xe0)) || ((bVar1 & 0xf8) == 0xf0)) goto LAB_0c0abd02;
          if (aiStack_14[0] != 0) {
            *param_2 = iVar3 + -5;
          }
        }
      }
    }
    return 0;
  }
LAB_0c0abd02:
  uVar2 = FUN_0c0aba5c(param_1,aiStack_14);
  return uVar2;
}


