// media_data_get_song_state @ 0xc11f92c  (thumb)

int media_data_get_song_state(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x1c);
  func_0x0c03c146(puVar2 + 4);
  uStack_30 = puVar2[3];
  uStack_2c = (ushort)*(byte *)(puVar2 + 2);
  iVar3 = 0;
  uStack_2a = 0x80;
  uStack_28 = param_2;
  uStack_24 = param_3;
  do {
    iVar1 = (*(code *)**(undefined4 **)*puVar2)((undefined4 *)*puVar2,&uStack_30,1);
    if (-1 < iVar1) {
LAB_0c11f998:
      func_0x0c03cc94(puVar2 + 4);
      return iVar1;
    }
    iVar3 = iVar3 + 1;
    func_0x0c06b0e8(3,0x2c6508be,iVar3,iVar1);
    if (iVar3 == 3) goto LAB_0c11f998;
    iVar1 = (**(code **)(*(int *)*puVar2 + 4))();
    if ((iVar1 < 0) && (iVar1 != -5)) {
      func_0x0c06b0e8(3,0x2c650887,iVar1);
      goto LAB_0c11f998;
    }
    func_0x0c049d4c(2000);
  } while( true );
}


