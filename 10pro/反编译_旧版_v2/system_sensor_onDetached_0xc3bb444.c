// system_sensor_onDetached @ 0xc3bb444  (FUN_0c3a2658)

void system_sensor_onDetached(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_r5;
  undefined4 **ppuVar6;
  undefined4 *puStack_38;
  int iStack_34;
  undefined4 *apuStack_30 [2];
  undefined1 auStack_28 [16];
  undefined4 uStack_18;
  
  ppuVar6 = (undefined4 **)auStack_28;
  if (*param_2 != '\a') {
    if ((((*param_2 == '\x02') && (param_2[0xc0] == '\n')) && (*(short *)(param_2 + 8) == 0x204)) &&
       (*(short *)(param_2 + 0xc) == 7)) {
      func_0x0c3bb080(param_1,1);
    }
LAB_0c3bb454:
    return;
  }
  iVar4 = (byte)param_2[8] - 10;
  puVar3 = &UNK_0c3bb488;
  puVar5 = param_1;
  switch(iVar4) {
  case 1:
    return;
  case 2:
    puRam200d135c = (undefined4 *)(unaff_r5 + 0xff);
code_r0x0c47b51a:
    *ppuVar6 = (undefined4 *)param_2;
    func_0x0c130d20(6,0x2cba3e0c,0x2cba48a8,0x2cd23118);
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    iStack_34 = unaff_r5 + -0x148;
    puStack_38 = param_1;
    apuStack_30[0] = &uStack_18;
    func_0x0c130d20(6,0x2cba3df4,0x2cba48a8,0x2cd230f4);
    piVar1 = (int *)func_0x0c4c8310(param_1);
    func_0x0c4056b0();
    if (*(int *)*piVar1 == 1) {
      func_0x0c47b3d0();
    }
    else {
      func_0x0c47a3b8((int *)*piVar1 + 2);
      iVar4 = *piVar1;
      func_0x0c478860(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),
                      *(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x14),
                      *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x1c),
                      *(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24),
                      *(undefined4 *)(iVar4 + 0x28),*(undefined4 *)(iVar4 + 0x2c),
                      *(undefined4 *)(iVar4 + 0x30),*(undefined4 *)(iVar4 + 0x34),
                      *(undefined4 *)(iVar4 + 0x38),*(undefined4 *)(iVar4 + 0x3c));
    }
    if (piVar1[3] != 0) {
      func_0x0c4c7ba8();
    }
    func_0x0c9d9860(0x280000);
    return;
  case 0x16:
    ppuVar6 = &puStack_38;
    param_2 = (char *)func_0x0c4c8210();
    switch(param_2) {
    case (char *)0x1:
      uVar2 = func_0x0c4c7a90();
      func_0x0c4c7b50(uVar2,apuStack_30);
      puStack_38 = apuStack_30[0];
      puRam200d135c = apuStack_30[0];
      func_0x0c130d20(6,0x2cba3e38,0x2cba48a8,0x2cd23118);
      return;
    case (char *)0x2:
      puVar5 = (undefined4 *)0x200d135c;
      uVar2 = func_0x0c4c7a90();
      func_0x0c4c7b50(uVar2,apuStack_30);
      if ((int)apuStack_30[0] - (int)puRam200d135c < 0x33) {
        return;
      }
      if (puRam200d135c == (undefined4 *)0xffffffff) {
        return;
      }
      param_1 = (undefined4 *)0x6;
      iVar4 = 0x2cd23118;
      puVar3 = (undefined *)0x2cba48a8;
      param_2 = (char *)0x2cba3e54;
      break;
    case (char *)0x3:
    case (char *)0x7:
    case (char *)0xd:
      puRam200d135c = (undefined4 *)0xffffffff;
      goto code_r0x0c47b51a;
    default:
      return;
    case (char *)0x8:
      puRam200d135c = (undefined4 *)0xffffffff;
      return;
    }
  case 0:
    func_0x0c130d20(param_1,param_2,puVar3,iVar4);
    *puVar5 = 0xffffffff;
    break;
  default:
    goto LAB_0c3bb454;
  }
  if (iRam20111474 == 0) {
    func_0x0c9d9860(0x280000);
    return;
  }
  func_0x0c4c7e28();
  return;
}


