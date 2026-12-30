// FUN_0c653378 @ 0xc653378  (thumb)

int FUN_0c653378(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_38;
  ushort uStack_34;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x18);
  callback(puVar3 + 4);
  iVar2 = 0;
  uStack_34 = (ushort)*(byte *)(puVar3 + 2);
  uStack_38 = puVar3[3];
  uStack_32 = 0x80;
  uStack_30 = param_2;
  uStack_2c = param_3;
  do {
    iVar1 = (*(code *)**(undefined4 **)*puVar3)((undefined4 *)*puVar3,&uStack_38,1);
    iVar2 = iVar2 + 1;
    if (-1 < iVar1) {
LAB_0c6533fa:
      evt_sendconfirm(puVar3 + 4);
      return iVar1;
    }
    iVar4 = iVar1;
    FUN_0c130d20(3,0x2cc16d24,0x2cd4bdb4,iVar2,iVar1);
    if (iVar2 == 3) goto LAB_0c6533fa;
    iVar1 = (**(code **)(*(int *)*puVar3 + 4))();
    if ((iVar1 < 0) && (iVar1 != -5)) {
      FUN_0c130d20(3,0x2cc16d5c,0x2cd4bdb4,iVar1,iVar4);
      goto LAB_0c6533fa;
    }
    FUN_0c0ee7f0(2000);
  } while( true );
}


