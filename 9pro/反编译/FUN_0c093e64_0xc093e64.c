// FUN_0c093e64 @ 0xc093e64  (thumb)

int FUN_0c093e64(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int aiStack_30 [3];
  undefined4 uStack_24;
  
  if ((param_1 == (int *)0x0) || (param_2 == (char *)0x0)) {
    return -0x16;
  }
  iVar6 = *param_1;
  if (*(char *)(iVar6 + 0xdc) == '\x01') {
    if (*param_2 == '\0') {
LAB_0c093e96:
      iVar1 = FUN_0c071170(0x90);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x6c) = param_3;
        *(undefined4 *)(iVar1 + 0x70) = param_4;
        uVar2 = *(undefined4 *)(param_2 + 4);
        uVar3 = *(undefined4 *)(param_2 + 8);
        uVar4 = *(undefined4 *)(param_2 + 0xc);
        *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)param_2;
        *(undefined4 *)(iVar1 + 0x78) = uVar2;
        *(undefined4 *)(iVar1 + 0x7c) = uVar3;
        *(undefined4 *)(iVar1 + 0x80) = uVar4;
        *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(param_2 + 0x10);
        iVar5 = *(int *)(iVar6 + 0xe8);
        *(int *)(iVar6 + 0xe8) = iVar5 + 1;
        *(int *)(iVar1 + 0x7c) = iVar5;
        aiStack_30[0] = iVar1 + 0x74;
        *(int **)(iVar1 + 0x88) = param_1;
        *(int *)(iVar1 + 0x8c) = iVar6;
        aiStack_30[1] = 0x10;
        aiStack_30[2] = *(int *)(param_2 + 0x10);
        uStack_24 = *(undefined4 *)(param_2 + 4);
        iVar6 = FUN_0c093d00(iVar1,iVar6 + 8,aiStack_30,2,&UNK_0c1102f9);
        if (iVar6 != 0) {
          iVar6 = 1;
        }
        return -iVar6;
      }
      return -0xc;
    }
  }
  else if (*(char *)(iVar6 + 0xdc) == '\x02') goto LAB_0c093e96;
  return -1;
}


