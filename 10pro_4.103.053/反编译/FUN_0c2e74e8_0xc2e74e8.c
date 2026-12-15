// FUN_0c2e74e8 @ 0xc2e74e8  (thumb)

void FUN_0c2e74e8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_2c;
  
  FUN_0c2e2a0c(param_1,*(undefined4 *)(param_1 + 0x2dc8),*(undefined4 *)(param_1 + 0x2dcc),param_2,
               param_3,&iStack_64,&iStack_60);
  FUN_0c2e2a0c(param_1,param_4,param_5,param_6,param_7,&iStack_5c,&iStack_58);
  *(int *)(*(int *)(param_1 + 4) + 0x10) =
       *(int *)(*(int *)(param_1 + 4) + 0x10) +
       ((int)(short)((uint)param_2 >> 0x10) * (int)(short)((uint)(param_5 - param_3) >> 0x10) -
       (int)(short)((uint)param_3 >> 0x10) * (int)(short)((uint)(param_4 - param_2) >> 0x10));
  param_2 = param_2 + iStack_64;
  iVar2 = iStack_64 + *(int *)(param_1 + 0x2dc8);
  param_3 = param_3 + iStack_60;
  iVar3 = iStack_60 + *(int *)(param_1 + 0x2dcc);
  iStack_54 = iVar2;
  iStack_50 = iVar3;
  if (*(char *)(param_1 + 0x2d93) == '\0') {
    cVar1 = *(char *)(param_1 + 0x2de0);
  }
  else {
    uStack_2c = 1;
    iStack_4c = *(int *)(param_1 + 0x2dd0);
    iStack_48 = *(int *)(param_1 + 0x2dd4);
    if (*(char *)(param_1 + 0x14) == '\0') {
      FUN_0c2e7434(param_1,*(undefined4 *)(param_1 + 0x2dd8),*(undefined4 *)(param_1 + 0x2ddc));
    }
    FUN_0c2e2924(param_1,param_1 + 8,&uStack_44,iVar2,iVar3);
    (*(code *)**(undefined4 **)(param_1 + 4))(*(undefined4 **)(param_1 + 4),&iStack_4c);
    *(undefined4 *)(param_1 + 0x2dd0) = uStack_44;
    *(undefined4 *)(param_1 + 0x2dd4) = uStack_40;
    *(int *)(param_1 + 0x2dbc) = iVar3;
    *(int *)(param_1 + 0x2db8) = iVar2;
    cVar1 = *(char *)(param_1 + 0x2de0);
    *(undefined1 *)(param_1 + 0x2d93) = 0;
    *(undefined1 *)(param_1 + 0x2d90) = 1;
    *(int *)(param_1 + 0x2dc0) = param_2;
    *(int *)(param_1 + 0x2dc4) = param_3;
  }
  if (cVar1 != '\0') {
    iStack_4c = param_2;
    iStack_48 = param_3;
    FUN_0c2e3d68(param_1,param_1 + 8,&iStack_54,param_2,param_3,0);
  }
  *(undefined1 *)(param_1 + 0x2de0) = 1;
  *(undefined4 *)(param_1 + 0x2de4) = 4;
  *(int *)(param_1 + 0x2de8) = iStack_54;
  *(int *)(param_1 + 0x2dec) = iStack_50;
  *(int *)(param_1 + 0x2e00) = param_6 + iStack_5c;
  *(int *)(param_1 + 0x2df0) = param_2;
  *(int *)(param_1 + 0x2df4) = param_3;
  *(int *)(param_1 + 0x2df8) = param_4 + iStack_5c;
  *(int *)(param_1 + 0x2dfc) = param_5 + iStack_58;
  *(int *)(param_1 + 0x2e04) = param_7 + iStack_58;
  if (*(char *)(*(int *)(param_1 + 0x2d9c) + 5) != '\0') {
    FUN_0c2e4320(param_1 + 8,*(undefined4 *)(param_1 + 0x2d94),*(undefined4 *)(param_1 + 0x2d98),
                 *(int *)(param_1 + 0x2d9c),*(undefined4 *)(param_1 + 0x2da0),0);
  }
  *(int *)(param_1 + 0x2dc8) = param_6;
  *(int *)(param_1 + 0x2dcc) = param_7;
  return;
}


