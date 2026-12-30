// FUN_0c989e9c @ 0xc989e9c  (thumb)

void FUN_0c989e9c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uStack_2c;
  float fStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  fStack_28 = (float)(longlong)*(int *)(param_2 + 0x28);
  uStack_2c = param_1;
  func_0x0ca00cc0(param_3[5],&uStack_2c);
  func_0x0ca00fa0(param_3[5]);
  func_0x0ca00c40(&uStack_24,0,10);
  uStack_1b = 0xff;
  uStack_24 = (undefined2)*param_3;
  uStack_22 = (undefined1)((uint)*param_3 >> 0x10);
  uStack_1f = *(undefined2 *)param_3;
  uStack_21 = *(undefined1 *)((int)param_3 + 3);
  uStack_1c = *(undefined1 *)((int)param_3 + 7);
  uStack_1d = *(undefined1 *)((int)param_3 + 2);
  uStack_20 = 0;
  func_0x0ca005d8(0,(float)(longlong)*(int *)(param_2 + 0x20),0,
                  (float)(longlong)*(int *)(param_2 + 0x28),param_3[4]);
  func_0x0ca01108(param_3[4],&uStack_24,2);
  func_0x0ca008c0(param_3[4],0);
  func_0x0ca010a0(param_3[4],param_3[5]);
  func_0x0ca01050(param_3[5]);
  return;
}


