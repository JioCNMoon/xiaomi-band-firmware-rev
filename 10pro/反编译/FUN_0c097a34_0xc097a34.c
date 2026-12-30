// FUN_0c097a34 @ 0xc097a34  (thumb)

undefined4
FUN_0c097a34(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined4 uVar1;
  byte bVar2;
  undefined1 uStack_9c;
  undefined1 auStack_9b [81];
  ushort uStack_4a;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined1 uStack_2c;
  
  FUN_0c0ada24(&uStack_9c,0,0x74);
  uStack_4a = (ushort)*(byte *)(param_5 + 0x50);
  uStack_9c = 0;
  FUN_0c0ada18(auStack_9b,param_5,(uint)*(byte *)(param_5 + 0x50) * 5);
  uStack_2c = 0;
  bVar2 = *(byte *)(param_5 + 0x51) & 7;
  if (bVar2 == 1) {
    fStack_48 = (float)(longlong)*param_4;
    fStack_44 = (float)(longlong)param_4[1];
    fStack_3c = (float)(longlong)(param_4[3] + 1);
    fStack_40 = fStack_48;
  }
  else {
    if (bVar2 != 2) {
      FUN_0c0a9fa0(2,0x2cb35ccc,0x17c,0x2cce0ce0,0x2cb363f8,bVar2);
      return 0;
    }
    fStack_40 = (float)(longlong)(param_4[2] + 1);
    fStack_48 = (float)(longlong)*param_4;
    fStack_3c = (float)(longlong)param_4[1];
    fStack_44 = fStack_3c;
  }
  uVar1 = FUN_0c0975a0(param_1,param_2,param_3,&uStack_9c,param_6,param_6,param_7,param_8);
  return uVar1;
}


