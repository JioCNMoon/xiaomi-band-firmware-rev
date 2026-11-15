// system_geolocation_onUnregister @ 0xc8eae18  (FUN_0c3a2658)

undefined8
system_geolocation_onUnregister
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  int iStack_20;
  int aiStack_1c [3];
  
  iStack_20 = param_1;
  aiStack_1c[0] = param_2;
  piVar1 = (int *)func_0x0c2e0cc8();
  (**(code **)(*piVar1 + 0x184))(piVar1,&iStack_20,param_4,aiStack_1c,param_5);
  return CONCAT44((float)(longlong)aiStack_1c[0],(float)(longlong)iStack_20);
}


