// FUN_0cb3503c @ 0xcb3503c  (thumb)

void FUN_0cb3503c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_54 [16];
  undefined4 uStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_14;
  
  iVar1 = iRam200f0d74;
  puStack_70 = auStack_54;
  uStack_68 = param_5;
  uStack_2c = param_5;
  uStack_30 = *(undefined1 *)(param_2 + 2);
  iStack_34 = iRam200f0d74;
  uStack_14 = 0;
  iStack_6c = iRam200f0d74;
  iVar2 = iRam200f0d74 + 1;
  if (param_6 != (int *)0x0) {
    iVar3 = iRam200f0d74 >> 0x1f;
    *param_6 = iRam200f0d74;
    iRam200f0d74 = iVar2;
    param_6[1] = iVar3;
    iVar2 = iRam200f0d74;
  }
  iRam200f0d74 = iVar2;
  uStack_44 = param_3;
  iStack_40 = param_4;
  puStack_3c = param_2;
  uStack_38 = param_1;
  (*pcRam2014bb7c)(param_1,2,0x2cd1a59c,0x2cd1a798,*param_2,*(undefined1 *)(param_2 + 2),iVar1,
                   *(undefined4 *)(param_4 + 4),uRam2014bb74);
  FUN_0cb34f24(&puStack_70);
  return;
}


