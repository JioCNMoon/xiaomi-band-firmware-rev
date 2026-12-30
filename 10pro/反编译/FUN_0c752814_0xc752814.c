// FUN_0c752814 @ 0xc752814  (thumb)

void FUN_0c752814(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uStack_24;
  undefined2 uStack_20;
  uint uStack_1c;
  
  if (((param_1 != 0) && (iVar1 = FUN_0c72ad7c(0x2013c124,0,6,param_3), iVar1 != 0)) &&
     (iVar1 = FUN_0c72abf0(0x2013c124,iVar1), iVar1 != 0)) {
    uStack_24 = uStack_24 & 0xffffff00;
    iVar1 = FUN_0c72ad7c(iVar1 + 0x110,0,1,&uStack_24);
    if (iVar1 != 0) {
      pcVar2 = *(char **)(iVar1 + 8);
      if (*(char *)((int)param_3 + 7) == '\0') {
        if (*pcVar2 != '\x02') goto LAB_0c75285a;
        uVar3 = 6;
        iVar1 = 0x30a7c42d - (uint)*(byte *)((int)param_3 + 6);
      }
      else {
        if ((*(char *)((int)param_3 + 7) != '\x01') || (*pcVar2 != '\x03')) goto LAB_0c75285a;
        if (*(char *)((int)param_3 + 6) == '\0') {
          uVar3 = 6;
          iVar1 = 0x30a7c42f;
        }
        else {
          uStack_1c = param_3[2];
          uVar3 = 0xc;
          iVar1 = 0x3098042e;
        }
      }
      FUN_0c752114(*(undefined4 *)(pcVar2 + 4));
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
      *pcVar2 = '\0';
      uStack_24 = *param_3;
      uStack_20 = (undefined2)param_3[1];
      FUN_0c750f6c(0,iVar1,&uStack_24,uVar3,0);
    }
  }
LAB_0c75285a:
  status_init(param_3);
  return;
}


