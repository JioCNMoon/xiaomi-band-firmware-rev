// FUN_0c32766c @ 0xc32766c  (thumb)

void FUN_0c32766c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  
  if (((param_1 != 0) && (iVar1 = FUN_0c312630(0x200d5150,0,6,param_3), iVar1 != 0)) &&
     (iVar1 = FUN_0c3273ac(), iVar1 != 0)) {
    pcVar2 = *(char **)(iVar1 + 8);
    if (*(char *)(param_3 + 7) == '\0') {
      if (*pcVar2 != '\x02') goto LAB_0c327696;
      uVar3 = 6;
      iVar1 = 0x30a7c42d - (uint)*(byte *)(param_3 + 6);
    }
    else {
      if ((*(char *)(param_3 + 7) != '\x01') || (*pcVar2 != '\x03')) goto LAB_0c327696;
      if (*(char *)(param_3 + 6) == '\0') {
        uVar3 = 6;
        iVar1 = 0x30a7c42f;
      }
      else {
        uStack_24 = *(undefined4 *)(param_3 + 8);
        uVar3 = 0xc;
        iVar1 = 0x3098042e;
      }
    }
    FUN_0c323da8(*(undefined4 *)(pcVar2 + 4));
    pcVar2[4] = '\0';
    pcVar2[5] = '\0';
    pcVar2[6] = '\0';
    pcVar2[7] = '\0';
    *pcVar2 = '\0';
    func_0x0c4349f0(auStack_2c,param_3,6);
    FUN_0c3235b4(0,iVar1,auStack_2c,uVar3,0);
  }
LAB_0c327696:
  FUN_0c070790(param_3);
  return;
}


