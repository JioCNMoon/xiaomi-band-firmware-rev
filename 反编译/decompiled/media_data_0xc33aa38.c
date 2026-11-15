/* media_data @ 0xc33aa38 */

int media_data(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_14;
  
  pbVar3 = *(byte **)(*piRam0c33aa88 + 0x1c);
  puVar2 = *(undefined4 **)(*piRam0c33aa88 + 0x20);
  uStack_20 = *(undefined4 *)(pbVar3 + 4);
  uStack_1a = 0;
  uStack_1c = (ushort)*pbVar3;
  uStack_14 = param_3;
  sVar1 = (**(code **)*puVar2)(puVar2,&uStack_20,1);
  return (int)sVar1;
}

