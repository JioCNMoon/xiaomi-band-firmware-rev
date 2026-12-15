// FUN_0c1ce94c @ 0xc1ce94c  (thumb)

undefined4 * FUN_0c1ce94c(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  iVar3 = FUN_0ca4eea8(0x2cd774f0,param_2,6,param_4,param_4);
  if (iVar3 == 0) {
FUN_0c26c648:
    iVar3 = func_0x0c5975d8(param_2);
    if (((iVar3 != 0) && (*param_2 - 0x30 < 10)) ||
       (iVar5 = FUN_0c210f7c(*(undefined4 *)(param_1 + 0x10),param_2,iVar3), iVar5 == 0)) {
      uVar7 = FUN_0c2310e4(param_1,param_2,iVar3);
      if (((int)((ulonglong)uVar7 >> 0x20) == 6) ||
         (iVar5 = FUN_0c213f98(*(undefined4 *)(param_1 + 0x10),(int)uVar7), iVar5 == 0)) {
        return (undefined4 *)0x0;
      }
    }
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x70);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar3 + 0x88) == '\0') {
        *(undefined1 *)(iVar3 + 0x88) = 1;
        FUN_0c22c384(param_1,0x2cbf6e20);
        *(undefined1 *)(iVar3 + 0x88) = 0;
        if (*(code **)(iVar3 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar3 + 0xdc))(param_1);
        }
      }
      if (0xd3 < iVar5) {
        FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar5);
      }
      uRam00000050 = 0xc1ce16d;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc26c6f8);
      (*pcVar1)();
    }
    puVar6 = (undefined4 *)func_0x0c596e18(iVar3,0,0x70);
    puVar6[0x10] = 0;
    puVar6[0x11] = 3;
    puVar6[0x12] = 0;
    puVar6[0x13] = 3;
    puVar6[0x18] = 0;
    puVar6[0x19] = 3;
    puVar6[0x1a] = 0;
    puVar6[0x1b] = 3;
    *puVar6 = 1;
    puVar6[1] = iVar5;
    iVar3 = *(int *)(param_1 + 0xe0);
    *(undefined4 **)(iVar3 + 4) = puVar6 + 2;
    puVar6[2] = iVar3;
    puVar6[3] = (int *)(param_1 + 0xe0);
    *(undefined4 **)(param_1 + 0xe0) = puVar6 + 2;
    puVar6[0x14] = 0xc1ce16d;
    return puVar6;
  }
  FUN_0ca4688c(0x2cbc6698);
  if (0 < iRam200fde90) {
    iVar3 = 0;
    iVar5 = 0;
    do {
      iVar2 = iRam200fde8c;
      iVar4 = func_0x0c597140(*(undefined4 *)(iRam200fde8c + iVar3),param_2);
      iVar5 = iVar5 + 1;
      if (iVar4 == 0) {
        FUN_0c1ce8d4(0x200fde80,*(undefined4 *)(iVar2 + iVar3),*(undefined4 *)(iVar2 + iVar3 + 4),0)
        ;
        goto FUN_0c26c648;
      }
      iVar3 = iVar3 + 0xc;
    } while (iVar5 < iRam200fde90);
  }
  FUN_0c22af08(param_1,0x2cbc66cc,param_2);
  return (undefined4 *)0x0;
}


