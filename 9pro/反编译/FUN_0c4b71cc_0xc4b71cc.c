// FUN_0c4b71cc @ 0xc4b71cc  (thumb)

undefined4
FUN_0c4b71cc(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = (float)FUN_0c4b7188(param_2,(uint)(0.0 < param_1) * (int)param_1,param_4,param_5,param_5);
  uVar2 = FUN_0c48cbac();
  if ((!NAN(fVar3)) && ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0)) {
    puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar1 = 0x21;
    return 0xffc00000;
  }
  return uVar2;
}


