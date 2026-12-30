// FUN_0c612380 @ 0xc612380  (thumb)

void FUN_0c612380(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  
  iVar3 = *(int *)*param_2;
  *(int *)*param_2 = iVar3 + -1;
  if (iVar3 == 0) {
    uVar5 = FUN_0c623a6c(*param_2);
  }
  else {
    pbVar4 = *(byte **)(*param_2 + 4);
    *(byte **)(*param_2 + 4) = pbVar4 + 1;
    uVar5 = (uint)*pbVar4;
  }
  iVar3 = param_2[0xd];
  if (uVar5 != 0x1b) {
    if ((iVar3 != 0) && (iVar1 = FUN_0c130bb0(iVar3,0x74), iVar1 == 0)) {
      uVar2 = 0x2cc940dc;
      do {
        FUN_0c619a44(param_1,0x2cc04de8,uVar2,iVar3);
        FUN_0c61230c(param_1,3);
LAB_0c612424:
        uVar2 = 0x2cb43ddc;
      } while( true );
    }
    uVar2 = FUN_0c61c954(param_1,*param_2,param_2 + 1,param_2 + 4,param_2[0xe],uVar5);
    FUN_0c6144d8(param_1,uVar2);
    return;
  }
  if ((iVar3 != 0) && (iVar1 = FUN_0c130bb0(iVar3,0x62), iVar1 == 0)) goto LAB_0c612424;
  uVar2 = FUN_0c61fa60(param_1,*param_2,param_2[0xe]);
  FUN_0c6144d8(param_1,uVar2);
  return;
}


