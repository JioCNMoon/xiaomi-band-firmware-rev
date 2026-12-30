// FUN_0c026782 @ 0xc026782  (thumb)

undefined4 FUN_0c026782(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  puVar5 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uVar1 = FUN_0c028ce8();
  FUN_0c023edc(0x3116,(int)&uStack_14 + 2);
  uVar3 = ((uStack_14 >> 0x10) << 0x18) >> 0x1c;
  iVar4 = (uStack_14 >> 0x10 & 0xf) + 2000 + uVar3 * 10;
  *param_1 = (short)iVar4;
  FUN_0c023edc(0x3115,(int)&uStack_14 + 2,uVar3 * 5,iVar4,puVar5);
  uVar3 = (uint)uStack_14._2_2_;
  if ((uStack_14 & 0x10000000) == 0) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\n';
  }
  *(byte *)(param_1 + 1) = cVar2 + (byte)((uVar3 << 0x14) >> 0x1c);
  iVar4 = (uVar3 & 0xf) + ((uVar3 << 0x1a) >> 0x1e) * 10;
  *(char *)((int)param_1 + 3) = (char)iVar4;
  *(byte *)(param_1 + 2) = (byte)(uStack_14 >> 0x1d);
  FUN_0c023edc(0x3114,(int)&uStack_14 + 2,iVar4,uStack_14._2_2_ >> 0xd,puVar5);
  *(byte *)((int)param_1 + 5) =
       ((byte)(uStack_14 >> 0x10) & 0xf) + (byte)(((uStack_14 >> 0x10) << 0x1a) >> 0x1e) * '\n';
  FUN_0c023edc(0x3113,(int)&uStack_14 + 2);
  uVar3 = uStack_14 >> 0x10;
  *(byte *)(param_1 + 3) = (byte)((uVar3 << 0x14) >> 0x1c) + (byte)((uVar3 << 0x11) >> 0x1d) * '\n';
  *(byte *)((int)param_1 + 7) =
       ((byte)(uStack_14 >> 0x10) & 0xf) + (byte)((uVar3 << 0x19) >> 0x1d) * '\n';
  FUN_0c028cf6(uVar1);
  return 0;
}


