// FUN_0cacf3e0 @ 0xcacf3e0  (thumb)

undefined4 FUN_0cacf3e0(byte *param_1,uint param_2)

{
  int iVar1;
  
  if (param_1 == (byte *)0x0) {
    return 3;
  }
  iVar1 = (int)cRam2ce47c6a;
  if (*param_1 != param_2) {
    *param_1 = (byte)param_2;
    FUN_0c561638(2,0x2cd107a4,0x2cd10cd0,iVar1,0x2cd107a4,param_2);
    return 0;
  }
  FUN_0c561638(2,0x2cd107a4,0x2cd10cfc,iVar1,0x2cd107a4,(uint)*param_1);
  return 0;
}


