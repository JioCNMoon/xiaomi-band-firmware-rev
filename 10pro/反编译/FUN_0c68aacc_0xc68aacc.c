// FUN_0c68aacc @ 0xc68aacc  (thumb)

int FUN_0c68aacc(int param_1)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  int *piVar4;
  bool bVar5;
  int aiStack_14 [2];
  
  pbVar2 = *(byte **)(param_1 + 0xc);
  piVar4 = aiStack_14;
  aiStack_14[0] = 0;
  bVar3 = *pbVar2;
  bVar5 = bVar3 == 0x4f;
  if (bVar5) goto LAB_0c68ab12;
  do {
    if (bVar3 < 0x4f || bVar5) {
      if (((bVar3 == 0x2e) || (bVar3 == 0x45)) || (bVar3 == 0)) {
LAB_0c68ab18:
        if (aiStack_14[0] == 0) {
          return 0;
        }
        if (((*(int *)(aiStack_14[0] + 0x10) == 0) && (**(char **)(aiStack_14[0] + 0xc) == '\'')) &&
           (iVar1 = *(int *)(*(char **)(aiStack_14[0] + 0xc) + 0xc), *(char *)(iVar1 + 0x10) == '\t'
           )) {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - *(int *)(iVar1 + 4);
          *(undefined4 *)(aiStack_14[0] + 0xc) = 0;
        }
        return aiStack_14[0];
      }
    }
    else if (bVar3 == 0x52) {
      bVar3 = pbVar2[1];
      goto joined_r0x0c68ab2c;
    }
    while( true ) {
      iVar1 = FUN_0c68a32c(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = FUN_0c689980(param_1,0x2e,iVar1,0);
      *piVar4 = iVar1;
      if (iVar1 == 0) {
        return 0;
      }
      pbVar2 = *(byte **)(param_1 + 0xc);
      piVar4 = (int *)(iVar1 + 0x10);
      bVar3 = *pbVar2;
      bVar5 = bVar3 == 0x4f;
      if (!bVar5) break;
LAB_0c68ab12:
      bVar3 = pbVar2[1];
joined_r0x0c68ab2c:
      if (bVar3 == 0x45) goto LAB_0c68ab18;
    }
  } while( true );
}


