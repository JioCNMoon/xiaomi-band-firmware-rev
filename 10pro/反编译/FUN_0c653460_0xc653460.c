// FUN_0c653460 @ 0xc653460  (thumb)

int FUN_0c653460(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_28;
  ushort uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  int iStack_1c;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x18);
  callback(puVar2 + 4);
  uStack_28 = puVar2[3];
  uStack_24 = (ushort)*(byte *)(puVar2 + 2);
  uStack_22 = 1;
  uStack_20 = param_2;
  if ((param_3 == 1) && (cRam20126ed0 == '\x03')) {
    FUN_0c130d20(6,0x2cc16d88,0x2cd4bda4);
    iStack_1c = 2;
    iVar1 = (*(code *)**(undefined4 **)*puVar2)((undefined4 *)*puVar2,&uStack_28,1);
    if (iVar1 == 0) {
      if (cRam20126ed0 == '\x03') {
        iStack_1c = iStack_1c + -1;
      }
LAB_0c6534f6:
      iVar1 = 0;
      cRam20126ed0 = (char)iStack_1c;
      goto LAB_0c6534aa;
    }
  }
  else {
    iStack_1c = param_3;
    iVar1 = (*(code *)**(undefined4 **)*puVar2)((undefined4 *)*puVar2,&uStack_28,1);
    if (iVar1 == 0) goto LAB_0c6534f6;
  }
  FUN_0c130d20(3,0x2cc16db4,0x2cd4bda4,iVar1);
LAB_0c6534aa:
  evt_sendconfirm(puVar2 + 4);
  return iVar1;
}


