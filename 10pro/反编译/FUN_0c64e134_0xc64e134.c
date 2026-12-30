// FUN_0c64e134 @ 0xc64e134  (thumb)

void FUN_0c64e134(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,ushort param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined2 uStack_48;
  undefined1 uStack_46;
  uint uStack_44;
  uint uStack_40;
  
  iVar2 = (uint)param_5 * 10;
  uVar1 = param_4 & 0xffff;
  uVar4 = FUN_0c67ddd8(param_3);
  _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3ff40000);
  uVar3 = FUN_0c67e40c();
  FUN_0c130d20(6,0x2cc151e8,0x2cb9da58,0x2cd4b070,uVar3,param_4,iVar2);
  uStack_48 = FUN_0c64a3cc(param_2,1);
  uStack_46 = 0;
  uStack_44 = param_3 & 0xffff | param_3 << 0x10;
  uStack_40 = uVar1 | (uint)param_5 << 0x10;
  FUN_0c718084(2,&uStack_48);
  return;
}


