// switch_theme_data_slot_info @ 0xc0072c4  (thumb)

undefined4
switch_theme_data_slot_info(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar6;
  undefined4 in_lr;
  undefined8 uVar7;
  uint *puVar8;
  
  uVar2 = *param_1;
  uVar4 = param_1[1];
  if (uVar4 != 0 || uVar4 < (10 < uVar2)) {
    uVar6 = param_1[0x39a];
    uVar7 = FUN_0c0069c0(uVar6,param_2,uVar2,uVar4 - (10 >= uVar2));
    param_2 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) {
      *(undefined4 *)(uVar6 + 0x290) = param_3;
      *(undefined4 *)(uVar6 + 0x294) = param_4;
      iVar3 = 0xb4;
      iVar5 = 0;
      func_0x0c029344(*param_1,param_1[1]);
      if (iVar3 == 0 && iVar5 == 0) {
        uVar2 = param_1[0x39a];
        uVar1 = func_0x0c029344(*(undefined4 *)(uVar2 + 0x290),*(undefined4 *)(uVar2 + 0x294),
                                1000000000,0);
        func_0x0c0295c4(4,0x2009ef00,0x2009f3b8,(int)cRam2cd5489c,0x2009ef00,
                        *(undefined2 *)(uVar2 + 0x288),*(undefined2 *)(uVar2 + 0x280),uVar1);
      }
      return 0;
    }
  }
  iVar3 = 0;
  *(undefined1 *)(param_1[0x39a] + 0x348) = 0;
  do {
    uVar2 = param_1[0x39a];
    if (*(char *)(uVar2 + iVar3 + 0x3ec) != '\0') {
      *(char *)(uVar2 + 0x348) = *(char *)(uVar2 + 0x348) + '\x01';
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x1e);
  uVar2 = param_1[0x39a];
  if (*(byte *)(uVar2 + 0x348) < 0xd) {
    uVar1 = 1;
  }
  else {
    *(undefined4 *)(uVar2 + 0x290) = param_3;
    *(undefined4 *)(uVar2 + 0x294) = param_4;
    iVar3 = 0xb4;
    iVar5 = 0;
    puVar8 = param_1;
    func_0x0c029344(*param_1,param_1[1],0xb4,0,param_1,param_2,param_3,param_4,unaff_r4,unaff_r5,
                    unaff_r6,in_lr);
    if (iVar3 == 0 && iVar5 == 0) {
      uVar2 = param_1[0x39a];
      uVar1 = func_0x0c029344(*(undefined4 *)(uVar2 + 0x290),*(undefined4 *)(uVar2 + 0x294),
                              1000000000,0,puVar8,param_2,param_3,param_4,unaff_r4,unaff_r5,unaff_r6
                              ,in_lr);
      func_0x0c0295c4(4,0x2009ef00,0x2009ef18,(int)cRam2cd5489c,0x2009ef00,
                      *(undefined1 *)(uVar2 + 0x348),uVar1);
    }
    uVar1 = 0;
  }
  return uVar1;
}


