//  @ 0xc14aaa0  (thumb)

void FUN_0c14aaa0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if ((*(byte *)((int)param_1 + 0xb) & 0xc0) == 0) {
    uVar3 = func_0x0c486004(*param_1);
    uVar1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    uVar4 = func_0x0c48632c(0,0x3ff00000,(int)uVar3,uVar1);
    uVar4 = func_0x0c485d6c(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),(int)uVar4,
                            (int)((ulonglong)uVar4 >> 0x20));
    *(undefined8 *)(param_2 + 8) = uVar4;
    uVar2 = (uint)(*(byte *)((int)param_1 + 7) >> 7);
    uVar4 = func_0x0c485fe4(((param_1[1] & 0x7fffffff) << uVar2) + (0x11 - uVar2));
    uVar3 = func_0x0c48632c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,uVar1);
    uVar3 = func_0x0c485d6c(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
                            (int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    *(undefined8 *)(param_2 + 0x10) = uVar3;
  }
  return;
}


