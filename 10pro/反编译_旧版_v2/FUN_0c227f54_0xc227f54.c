// FUN_0c227f54 @ 0xc227f54  (FUN_0c3a2658)

void FUN_0c227f54(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_18;
  
  iVar3 = *param_1;
  if (*(char *)(iVar3 + 4) == '\0') {
    *param_3 = iVar3 + 8 + *(int *)(iVar3 + 0x2c);
    param_3[1] = 0x10 - *(int *)(iVar3 + 0x2c);
    return;
  }
  if (*(char *)(iVar3 + 4) == '\x01') {
    if (*(int *)(iVar3 + 0x28) != 0) {
      *param_3 = *(int *)(iVar3 + 0x28) + *(int *)(iVar3 + 0x2c);
      param_3[1] = *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 0x2c);
      return;
    }
    uVar4 = *(uint *)(iVar3 + 0xc);
    uStack_18 = param_4;
    if (0x200000 < uVar4) {
      uVar5 = 0xc227fc7;
      uVar6 = func_0x0c124180(0x2cb3f1cc,0xb8);
      iVar2 = (int)((ulonglong)uVar6 >> 0x20);
      iVar1 = (int)uVar6;
      if ((iVar2 == 0) && (*(char *)(iVar1 + 0x74) < '\0')) {
        iVar3 = *(int *)(iVar1 + 0x8c);
        *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(iVar3 + 0x110);
        *(int *)(iVar1 + 0x68) = iVar3 + 0x110;
        *(int *)(*(int *)(iVar3 + 0x110) + 4) = iVar1 + 100;
        *(int *)(iVar3 + 0x110) = iVar1 + 100;
        return;
      }
      if (*(code **)(iVar1 + 0x6c) != (code *)0x0) {
        (**(code **)(iVar1 + 0x6c))
                  (*(undefined4 *)(iVar1 + 0x88),iVar2,iVar1 + 0x74,*(undefined4 *)(iVar1 + 0x70),
                   param_3,iVar3,&uStack_18,uVar5);
      }
      ssh(iVar1);
      return;
    }
    iVar1 = report_screen_on_count_power_event(uVar4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 8);
      *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar3 + 0x10);
      *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0xc);
      *(int *)(iVar3 + 0x28) = iVar1;
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x14);
      *param_3 = iVar1;
      param_3[1] = uVar4;
      return;
    }
  }
  else {
    *param_3 = 0;
    param_3[1] = 0;
  }
  return;
}


