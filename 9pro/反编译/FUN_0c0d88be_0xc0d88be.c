// FUN_0c0d88be @ 0xc0d88be  (thumb)

void FUN_0c0d88be(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar3 = param_2[2];
  iVar6 = param_2[6] * iVar3 * 0x80;
  while( true ) {
    if (param_2[4] <= iVar5) {
      return;
    }
    iVar2 = param_2[4] - iVar5;
    if (param_2[5] <= iVar2) {
      iVar2 = param_2[5];
    }
    iVar1 = param_2[7] - (param_2[6] + iVar5);
    if (iVar2 <= iVar1) {
      iVar1 = iVar2;
    }
    iVar2 = param_2[1] - (param_2[6] + iVar5);
    if (iVar1 <= iVar2) {
      iVar2 = iVar1;
    }
    if (iVar2 < 1) break;
    iVar2 = iVar2 * iVar3 * 0x80;
    if (param_3 == 0) {
      pcVar4 = (code *)param_2[0xc];
    }
    else {
      pcVar4 = (code *)param_2[0xd];
    }
    (*pcVar4)(param_1,param_2 + 0xc,*(undefined4 *)(*param_2 + iVar5 * 4),iVar6,iVar2);
    iVar6 = iVar6 + iVar2;
    iVar5 = iVar5 + param_2[5];
  }
  return;
}


