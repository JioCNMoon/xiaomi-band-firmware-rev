// FUN_0c5aba58 @ 0xc5aba58  (thumb)

void FUN_0c5aba58(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auStack_60 [64];
  
  iVar6 = *(int *)(param_1 + 0x18);
  cVar1 = *(char *)(iVar6 + 8);
  if (cVar1 == '\0') {
    return;
  }
  uVar7 = func_0x0c4c8dc0();
  uVar5 = (int)uVar7 - *(int *)(param_2 + 0x1c);
  *(uint *)(param_2 + 0x20) = uVar5 / 1000;
  func_0x0c4c7ba8(*(undefined4 *)(param_2 + 0x18),(int)((ulonglong)uVar7 >> 0x20),uVar5 * 0x10624dd3
                 );
  if (*(uint *)(param_2 + 0x20) < 0x10) {
    uVar2 = 0x2cbe77dc;
  }
  else {
    if (0x5a < *(uint *)(param_2 + 0x20)) goto LAB_0c5aba96;
    uVar2 = 0x2cbe77e8;
  }
  uVar2 = FUN_0c125c38(uVar2);
  FUN_0c130bd8(param_2 + 0x24,uVar2,0xf);
LAB_0c5aba96:
  uVar5 = *(uint *)(iVar6 + 0x24) & 0xffff;
  if ((cVar1 != '\0') && (cVar1 != '\x01')) {
    if (uVar5 < *(uint *)(iVar6 + 0x34)) {
      uVar5 = *(uint *)(iVar6 + 0x34) & 0xffff;
    }
    if (cVar1 != '\x02') {
      if (uVar5 < *(uint *)(iVar6 + 0x44)) {
        uVar5 = *(uint *)(iVar6 + 0x44) & 0xffff;
      }
      if ((cVar1 != '\x03') && (uVar5 < *(uint *)(iVar6 + 0x54))) {
        uVar5 = *(uint *)(iVar6 + 0x54) & 0xffff;
      }
    }
  }
  func_0x0c4c8980(auStack_60,0,0x40);
  uVar2 = FUN_0c125c38(0x2cbe7724);
  uVar3 = FUN_0c125c38(0x2cbe7734);
  uVar4 = FUN_0c125c38(0x2cbe7744);
  FUN_0c12a8bc(auStack_60,0x40,0x2cbe77f4,uVar2,cVar1,uVar3,uVar5,uVar4,param_2 + 0x24);
  func_0x0c4c9490(*(undefined4 *)(param_2 + 8),auStack_60);
  if (*param_2 != '\0') {
    return;
  }
  *param_2 = '\x01';
  sports_control_algo(0x102);
  FUN_0c5a9fc8(6);
  return;
}


