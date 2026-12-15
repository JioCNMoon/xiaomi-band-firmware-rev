// FUN_0c5fccf4 @ 0xc5fccf4  (thumb)

void FUN_0c5fccf4(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [16];
  int iStack_48;
  int iStack_44;
  undefined1 auStack_3c [12];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_2 < (int)(uint)(param_1 == 0)) {
    return;
  }
  iStack_48 = param_1;
  iStack_44 = param_2;
  FUN_0ca52f8c(&iStack_48,auStack_3c);
  iVar3 = (iStack_28 + 0x76c) * 10000 + iStack_2c * 100 + 100 + iStack_30;
  iStack_48 = param_1;
  iStack_44 = param_2;
  FUN_0ca52f8c(&iStack_48,auStack_3c);
  iVar1 = ((iStack_24 + 6) % 7) * 0x14;
  if ((undefined4 *)(iVar1 + 0x20105260) != (undefined4 *)0x0) {
    FUN_0ca46938(auStack_58,0x40,0x2cc45be4,iVar3);
    FUN_0c9136f0(auStack_58);
    uStack_6c = *(undefined4 *)(iVar1 + 0x20105260);
    uStack_68 = *(undefined4 *)(iVar1 + 0x20105264);
    uStack_64 = *(undefined4 *)(iVar1 + 0x20105268);
    uStack_60 = *(undefined4 *)(iVar1 + 0x2010526c);
    uStack_5c = *(undefined4 *)(iVar1 + 0x20105270);
    iStack_70 = iVar3;
    iVar1 = FUN_0ca284b8(auStack_58,0x426,0x1b6);
    if (-1 < iVar1) {
      iVar3 = FUN_0ca2a76c(iVar1,&iStack_70,0x18);
      if (iVar3 != 0x18) {
        puVar2 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2cc45c30,0x2cc454b0,0x2cdc4c30,auStack_58,iVar3,*puVar2);
      }
      FUN_0ca2661c(iVar1);
      return;
    }
    puVar2 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc45c14,0x2cc454b0,0x2cdc4c30,auStack_58,*puVar2);
    return;
  }
  return;
}


