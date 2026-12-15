// FUN_0c625adc @ 0xc625adc  (thumb)

undefined4 FUN_0c625adc(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint auStack_68 [3];
  int iStack_5c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int *piStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950,0x2cdc72b4,0x2cc8230c);
  }
  else {
    FUN_0ca61a5c(1,auStack_68 + 2);
    if (param_1[0xb] != 0 || (uint)param_1[0xb] < (uint)(5 < (uint)param_1[10])) {
      FUN_0ca4ef40(6,0,0x2cc4d568,0x2cc75950,0x2cdc72b4);
      FUN_0c8edbd8(param_1[10],param_1[0xb]);
      param_1[10] = 5;
      param_1[0xb] = 0;
    }
    uVar3 = param_1[3] + param_1[6] * -0x3c;
    if (-iStack_5c < (int)(uint)(uVar3 < auStack_68[2])) {
      FUN_0ca4ef40(4,0,0x2cc4d584,0x2cc75950,0x2cdc72b4);
      return 0xfffffffe;
    }
    func_0x0c596e18(&uStack_4c,0,0x34);
    auStack_68[1] = 0;
    auStack_68[0] = uVar3;
    FUN_0ca52f8c(auStack_68,&uStack_4c);
    uStack_1c = 0xc6243d5;
    piStack_20 = param_1;
    uVar4 = FUN_0c8ed618(&uStack_4c);
    uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
    *(undefined8 *)(param_1 + 10) = uVar4;
    if (uVar1 != 0 || uVar1 < (5 < (uint)uVar4)) {
      iVar2 = *param_1;
      if (iVar2 == 0) {
        iVar2 = 0x2cbbd4ec;
      }
      FUN_0ca4ef40(6,0,0x2cc4d5a8,0x2cc75950,0x2cdc72b4,iVar2,iStack_38 + 0x76c,iStack_3c + 1,
                   uStack_40,uStack_44,uStack_48,uStack_4c,uVar3);
      return 0;
    }
  }
  return 0xffffffff;
}


