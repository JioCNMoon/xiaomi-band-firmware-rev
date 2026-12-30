// data_manager_create @ 0xc41ee08  (FUN_0c3a2658)

void data_manager_create(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  
  iVar1 = func_0x0c4c8210();
  iRam2010e86c = func_0x0c4c8310(param_1);
  if (iRam2010e86c == 0) {
    func_0x0c130d20(3,0x2cb88760,0x2cb8629c,0x2cd1d310,0x2cb91d60);
    return;
  }
  iVar2 = func_0x0c4c8630();
  if ((iVar1 == 0xb) && (iVar2 < 0)) {
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_36 = 0x25;
    (*pcRam200eb6e0)(auStack_3c);
    return;
  }
  return;
}


