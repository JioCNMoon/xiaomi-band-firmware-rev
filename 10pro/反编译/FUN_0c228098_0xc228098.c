// FUN_0c228098 @ 0xc228098  (thumb)

void FUN_0c228098(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_34 [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  iVar3 = *param_1;
  if (param_2 == 0) {
    *(undefined1 *)(iVar3 + 0x10c) = 2;
    piVar1 = (int *)screen_init(0x38);
    if (piVar1 != (int *)0x0) {
      piVar1[0xc] = (int)&UNK_0c2e81f9;
      piVar1[0xd] = iVar3;
      *piVar1 = iVar3 + 8;
      *(int **)(iVar3 + 8) = piVar1;
      FUN_0c21e8c8(iVar3 + 8,&UNK_0c2e7f55,&UNK_0c2e7ea9);
    }
    param_1[3] = (int)piVar1;
    iVar2 = *(int *)(iVar3 + 0x11c);
    if (*(int *)(iVar2 + 4) != 0) {
      uStack_28 = 8;
      uStack_24 = 0;
      uStack_20 = 0;
      auStack_34[0] = 1;
      puStack_1c = auStack_34;
      uStack_2c = 2;
      (**(code **)(iVar2 + 4))(iVar2,0,&uStack_2c,iVar3 + 0xcc);
      return;
    }
  }
  else {
    *(undefined1 *)(iVar3 + 0x10c) = 3;
  }
  return;
}


