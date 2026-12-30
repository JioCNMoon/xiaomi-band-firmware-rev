// FUN_0c4ba300 @ 0xc4ba300  (thumb)

void FUN_0c4ba300(int param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar1 = *(ushort *)(param_2 + 1);
  iVar6 = *param_2;
  uVar5 = (uint)*(ushort *)(param_2 + 2);
  iVar7 = param_2[3];
  uVar2 = *(ushort *)(param_2 + 4);
  *param_5 = 0;
  uVar4 = (uint)*(ushort *)(param_2 + 5);
  piVar3 = (int *)(iVar6 + uVar5 * 4);
  do {
    if ((int)(uint)uVar1 <= (int)uVar5) {
      return;
    }
    *(int *)(param_3 + *param_5 * 4) = *piVar3 + (param_1 + -5) * -0x19;
    for (; (int)uVar4 < (int)(uint)uVar2; uVar4 = uVar4 + 1) {
      iVar6 = *(int *)(iVar7 + uVar4 * 4);
      if (*piVar3 <= iVar6) {
        if (((int)(uVar1 - 1) <= (int)uVar5) || (iVar6 < piVar3[1])) {
          *(int *)(param_4 + *param_5 * 4) = iVar6 + (param_1 + -5) * -0x19;
          uVar4 = uVar4 + 1;
          goto LAB_0c4ba370;
        }
        break;
      }
    }
    *(undefined4 *)(param_4 + *param_5 * 4) = *(undefined4 *)(param_3 + *param_5 * 4);
LAB_0c4ba370:
    uVar5 = uVar5 + 1;
    *param_5 = *param_5 + 1;
    piVar3 = piVar3 + 1;
  } while( true );
}


