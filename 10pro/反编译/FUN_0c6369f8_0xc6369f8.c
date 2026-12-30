// FUN_0c6369f8 @ 0xc6369f8  (thumb)

undefined4 FUN_0c6369f8(int param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_2 == (char *)0x0) goto LAB_0c636a7e;
  cVar1 = *param_2;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x03') {
      if (*(int *)(param_1 + 0x3bc) != -1) {
        iVar4 = *(int *)(param_1 + 0x3bc) * 0x2c;
        iVar7 = param_1 + iVar4;
        iVar4 = (**(code **)(*(int *)(iVar7 + 0x318) + 8))(iVar4 + 0x318 + param_1);
        if (iVar4 < 0) {
          FUN_0c130d20(3,0x2cc0ba18,0x2cd48c90,*(undefined4 *)(iVar7 + 800));
        }
        *(undefined4 *)(param_1 + 0x3bc) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x3c0) = 0xffffffff;
        *(undefined1 *)(param_1 + 0x37d) = 0;
      }
      *(undefined1 *)(param_1 + 0x306) = 2;
    }
    else if (cVar1 == '\x01') {
      if (*(int *)(param_1 + 0x3bc) != -1) {
        iVar4 = *(int *)(param_1 + 0x3bc) * 0x2c;
        iVar7 = param_1 + iVar4;
        iVar4 = (**(code **)(*(int *)(iVar7 + 0x318) + 8))(iVar4 + 0x318 + param_1);
        if (iVar4 < 0) {
          FUN_0c130d20(3,0x2cc0ba18,0x2cd48c90,*(undefined4 *)(iVar7 + 800));
        }
        *(undefined4 *)(param_1 + 0x3bc) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x3c0) = 0xffffffff;
        *(undefined1 *)(param_1 + 0x37d) = 0;
      }
      *(undefined1 *)(param_1 + 0x306) = 0;
    }
    return 0;
  }
  iVar4 = FUN_0c63793c(param_1,auStack_30);
  if (iVar4 < 0) {
    FUN_0c130d20(3,0x2cc0bd8c,0x2cd48be4);
  }
  else {
    if ((*(int *)(param_1 + 0x3b8) < (int)auStack_30[0]) ||
       (*(uint *)(param_1 + 0xec) <= auStack_30[0])) {
      *(undefined4 *)(param_1 + 0x3b0) = 0;
      *(undefined4 *)(param_1 + 0x3b4) = 0;
      *(uint *)(param_1 + 0x3b8) = auStack_30[0];
      goto LAB_0c636a7e;
    }
    uVar5 = *(uint *)(param_1 + 0x3b0);
    uVar6 = uVar5 + 1;
    *(uint *)(param_1 + 0x3b0) = uVar6;
    lVar2 = (ulonglong)*(uint *)(param_1 + 0xe4) * (ulonglong)uVar6;
    iVar4 = *(int *)(param_1 + 0x3b4) + (uint)(0xfffffffe < uVar5);
    *(int *)(param_1 + 0x3b4) = iVar4;
    if (-(*(uint *)(param_1 + 0xe4) * iVar4 + (int)((ulonglong)lVar2 >> 0x20)) <
        (uint)((uint)lVar2 < 600000)) goto LAB_0c636a7e;
  }
  uStack_1c = *(undefined4 *)(param_1 + 0x3c4);
  iVar4 = *(int *)(param_1 + 0x3bc) * 0x2c + param_1;
  uStack_24 = *(undefined4 *)(iVar4 + 0x33c);
  uStack_20 = *(undefined4 *)(iVar4 + 0x338);
  uStack_28 = 1;
  iVar4 = FUN_0c2296fc(0x2ccdb918,auStack_30,0,1,0);
  if ((iVar4 < 0) || (iVar4 = FUN_0c229650(), iVar4 < 0)) {
    FUN_0c130d20(3,0x2cc0bdc8,0x2cd48bc8);
  }
LAB_0c636a7e:
  uVar3 = FUN_0c636554(param_1);
  return uVar3;
}


