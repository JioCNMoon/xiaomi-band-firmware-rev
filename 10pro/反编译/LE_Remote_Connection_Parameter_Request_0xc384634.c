// LE_Remote_Connection_Parameter_Request @ 0xc384634  (FUN_0c3a2658)

void LE_Remote_Connection_Parameter_Request(int *param_1)

{
  char cVar1;
  short sVar2;
  
  if ((short)param_1[0x1a] == 0) {
    func_0x0c130d20(6,0x2cb75704,0x2cb71b50);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x21,0);
    sVar2 = *(short *)((int)param_1 + 0x66);
  }
  else {
    func_0x0c130d20(6,0x2cb75738,0x2cb71b50);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x21);
    sVar2 = *(short *)((int)param_1 + 0x66);
  }
  if (sVar2 == 0) {
    func_0x0c130d20(6,0x2cb75768,0x2cb71b50);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x20,0);
    cVar1 = *(char *)((int)param_1 + 99);
  }
  else {
    func_0x0c130d20(6,0x2cb7579c,0x2cb71b50);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x20);
    cVar1 = *(char *)((int)param_1 + 99);
  }
  if (cVar1 == '\0') {
    func_0x0c130d20(6,0x2cb757d0,0x2cb71b50);
    func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x1e,0);
    func_0x0c38f484(*(int *)(*param_1 + -0xc) + (int)param_1);
    return;
  }
  func_0x0c130d20(6,0x2cb757f8,0x2cb71b50);
  func_0x0c5fd294(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc0) + 1,0x1e);
  func_0x0c38f484(*(int *)(*param_1 + -0xc) + (int)param_1);
  return;
}


