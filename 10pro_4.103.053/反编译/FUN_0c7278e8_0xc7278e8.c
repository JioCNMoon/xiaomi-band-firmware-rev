// FUN_0c7278e8 @ 0xc7278e8  (thumb)

void FUN_0c7278e8(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auStack_a0 [128];
  
  if (param_2 == (char *)0x0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x114);
  cVar1 = *(char *)(iVar6 + 8);
  if (cVar1 == '\0') {
    return;
  }
  uVar7 = func_0x0c596bc8();
  uVar5 = (int)uVar7 - *(int *)(param_2 + 0x1c);
  *(uint *)(param_2 + 0x20) = uVar5 / 1000;
  func_0x0c595ea0(*(undefined4 *)(param_2 + 0x18),(int)((ulonglong)uVar7 >> 0x20),uVar5 * 0x10624dd3
                 );
  if (*(uint *)(param_2 + 0x20) < 0x10) {
    uVar2 = 0x2cc81838;
  }
  else {
    if (0x5a < *(uint *)(param_2 + 0x20)) goto LAB_0c72792c;
    uVar2 = 0x2cc81844;
  }
  uVar2 = FUN_0ca41974(uVar2);
  FUN_0ca4ee20(param_2 + 0x24,uVar2,0xf);
LAB_0c72792c:
  uVar5 = *(uint *)(iVar6 + 0x24) & 0xffff;
  if ((cVar1 != '\0') && (cVar1 != '\x01')) {
    if (uVar5 < *(uint *)(iVar6 + 0x38)) {
      uVar5 = *(uint *)(iVar6 + 0x38) & 0xffff;
    }
    if (cVar1 != '\x02') {
      if (uVar5 < *(uint *)(iVar6 + 0x4c)) {
        uVar5 = *(uint *)(iVar6 + 0x4c) & 0xffff;
      }
      if ((cVar1 != '\x03') && (uVar5 < *(uint *)(iVar6 + 0x60))) {
        uVar5 = *(uint *)(iVar6 + 0x60) & 0xffff;
      }
    }
  }
  func_0x0c596e18(auStack_a0,0,0x80);
  uVar2 = FUN_0ca41974(0x2cc81780);
  uVar3 = FUN_0ca41974(0x2cc81790);
  uVar4 = FUN_0ca41974(0x2cc817a0);
  FUN_0ca46938(auStack_a0,0x80,0x2cc81850,uVar2,cVar1,uVar3,uVar5,uVar4,param_2 + 0x24);
  func_0x0c595c20(*(undefined4 *)(param_2 + 8),auStack_a0);
  if (*param_2 != '\0') {
    return;
  }
  *param_2 = '\x01';
  (**(code **)(*(int *)(param_2 + 0x34) + 0xc))(*(int *)(param_2 + 0x34),0x102);
  FUN_0c72c460(6);
  return;
}


