// FUN_0c38c352 @ 0xc38c352  (thumb)

undefined8
FUN_0c38c352(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  int iStack_20;
  int aiStack_1c [4];
  
  iStack_20 = param_2;
  aiStack_1c[0] = param_1;
  (**(code **)(*(int *)*param_3 + 0x170))((int *)*param_3,aiStack_1c,param_4,&iStack_20,param_5);
  return CONCAT44((float)(longlong)iStack_20,(float)(longlong)aiStack_1c[0]);
}


