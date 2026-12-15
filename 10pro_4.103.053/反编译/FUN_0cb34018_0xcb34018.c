// FUN_0cb34018 @ 0xcb34018  (thumb)

bool FUN_0cb34018(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar3 = &uStack_48;
  uStack_48 = uRam2ce98f74;
  uStack_44 = uRam2ce98f78;
  uStack_40 = uRam2ce98f7c;
  uStack_3c = uRam2ce98f80;
  uStack_38 = uRam2ce98f84;
  uStack_34 = uRam2ce98f88;
  uStack_30 = uRam2ce98f8c;
  uStack_2c = uRam2ce98f90;
  iVar2 = param_2[9];
  if ((undefined1 *)param_2[8] == (undefined1 *)0x0) {
    iVar2 = 4;
  }
  else {
    puVar3 = (undefined4 *)param_2[8];
    if (iVar2 == 0) {
      iVar2 = 4;
      puVar3 = &uStack_48;
    }
  }
  iVar1 = (*(code *)param_2[2])(*param_2,0,0,iVar2 << 3);
  if (iVar1 == 0) {
    (*(code *)param_2[1])(*param_2,5,0x2ce98f68,0x2cd1a204);
  }
  else {
    (*(code *)param_2[4])(*param_2,param_1,param_2,0x80);
    (*(code *)param_2[4])(*param_2,iVar1,puVar3,iVar2 << 3);
    *(int *)(param_1 + 0x20) = iVar1;
    *(int *)(param_1 + 0x24) = iVar2;
    *(int *)(param_1 + 0x80) = param_1 + 0x80;
    *(int *)(param_1 + 0x84) = param_1 + 0x80;
    *(int *)(param_1 + 0x88) = param_1 + 0x88;
    *(int *)(param_1 + 0x8c) = param_1 + 0x88;
    *(undefined1 *)(param_1 + 0x90) = 0;
  }
  return iVar1 != 0;
}


