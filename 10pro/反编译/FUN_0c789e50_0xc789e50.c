// FUN_0c789e50 @ 0xc789e50  (thumb)

undefined4 FUN_0c789e50(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  
  puVar2 = (undefined4 *)FUN_0c789b88();
  iVar3 = (*(code *)*puVar2)();
  if (-1 < iVar3) {
    iVar4 = (*(code *)puVar2[3])(iVar3,0x2cc866a0);
    if ((iVar4 < 0) || (iVar4 = (*(code *)*puVar2)(), iVar4 < 0)) {
      FUN_0c0f9e48(iVar3);
    }
    else {
      iVar5 = (*(code *)puVar2[3])(iVar4,0x2cc866a0);
      if ((-1 < iVar5) &&
         (puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x958),
         puVar2 != (undefined4 *)0x0)) {
        puVar2[0x12] = iVar3;
        uVar6 = FUN_0c1496e0();
        puVar2[2] = uVar6;
        *(undefined8 *)(puVar2 + 0x236) = 0;
        *(undefined8 *)(puVar2 + 0x238) = 0;
        *(undefined8 *)(puVar2 + 0x23a) = 0;
        *(undefined8 *)(puVar2 + 0x23c) = 0;
        *(undefined8 *)(puVar2 + 0x23e) = 0;
        *(undefined8 *)(puVar2 + 0x240) = 0;
        *(undefined8 *)(puVar2 + 0x242) = 0;
        *(undefined8 *)(puVar2 + 0x244) = 0;
        *(undefined8 *)(puVar2 + 0x246) = 0;
        *(undefined8 *)(puVar2 + 0x248) = 0;
        *(undefined8 *)(puVar2 + 0x24a) = 0;
        *(undefined8 *)(puVar2 + 0x24c) = 0;
        *(undefined8 *)(puVar2 + 0x24e) = 0;
        *(undefined8 *)(puVar2 + 0x250) = 0;
        *(undefined8 *)(puVar2 + 0x252) = 0;
        *(undefined8 *)(puVar2 + 0x254) = 0;
        appendChild(puVar2 + 3);
        FUN_0c21c750(param_1,puVar2 + 0x13,iVar4);
        puVar2[0x13] = param_2;
        FUN_0c78a56c(puVar2);
        puVar2[1] = 0;
        if ((iRam200e7e74 < 0) && (iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9), iRam200e7e74 < 0)) {
LAB_0c78a00a:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc78a01a);
          (*pcVar1)();
        }
        iVar3 = FUN_0c135460();
        if (iVar3 == 0) {
          iVar3 = async_complete_screen_state_change(1,0x800);
          if (iVar3 == 0) goto LAB_0c78a00a;
          FUN_0c135478(iRam200e7e74,iVar3);
        }
        bVar7 = iRam200e7e74 < 0;
        *puVar2 = *(undefined4 *)(iVar3 + ((uint)(puVar2[2] * 0x61c88647) >> 0x18) * 8);
        if ((bVar7) && (iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9), iRam200e7e74 < 0)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc789ffc);
          (*pcVar1)();
        }
        iVar3 = FUN_0c135460();
        if (iVar3 == 0) {
          iVar3 = async_complete_screen_state_change(1,0x800);
          if (iVar3 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc78a15a);
            (*pcVar1)();
          }
          FUN_0c135478(iRam200e7e74,iVar3);
        }
        if (*(int *)(iVar3 + ((uint)(puVar2[2] * 0x61c88647) >> 0x18) * 8) == 0) {
          if ((iRam200e7e74 < 0) && (iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9), iRam200e7e74 < 0))
          {
LAB_0c78a028:
            *(undefined4 **)(((uint)(puVar2[2] * 0x61c88647) >> 0x18) * 8) = puVar2;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc78a038);
            (*pcVar1)();
          }
          iVar3 = FUN_0c135460();
          if (iVar3 == 0) {
            iVar3 = async_complete_screen_state_change(1,0x800);
            if (iVar3 == 0) goto LAB_0c78a028;
            FUN_0c135478(iRam200e7e74,iVar3);
          }
          bVar7 = iRam200e7e74 < 0;
          *(undefined4 **)(iVar3 + ((uint)(puVar2[2] * 0x61c88647) >> 0x18) * 8) = puVar2;
          if ((bVar7) && (iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9), iRam200e7e74 < 0)) {
LAB_0c78a108:
            *(undefined4 **)(((uint)(puVar2[2] * 0x61c88647) >> 0x18) * 8 + 4) = puVar2;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc78a116);
            (*pcVar1)();
          }
          iVar3 = FUN_0c135460();
          if (iVar3 == 0) {
            iVar3 = async_complete_screen_state_change(1,0x800);
            if (iVar3 == 0) goto LAB_0c78a108;
            FUN_0c135478(iRam200e7e74,iVar3);
          }
          *(undefined4 **)(iVar3 + ((uint)(puVar2[2] * 0x61c88647) >> 0x18) * 8 + 4) = puVar2;
        }
        else {
          if ((iRam200e7e74 < 0) && (iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9), iRam200e7e74 < 0))
          goto LAB_0c78a00a;
          iVar3 = FUN_0c135460();
          if (iVar3 == 0) {
            iVar3 = async_complete_screen_state_change(1,0x800);
            if (iVar3 == 0) goto LAB_0c78a00a;
            FUN_0c135478(iRam200e7e74,iVar3);
          }
          bVar7 = iRam200e7e74 < 0;
          *(undefined4 **)(*(int *)(iVar3 + ((uint)(puVar2[2] * 0x61c88647) >> 0x18) * 8) + 4) =
               puVar2;
          if ((bVar7) && (iRam200e7e74 = FUN_0c1354a8(&UNK_0c849bc9), iRam200e7e74 < 0))
          goto LAB_0c78a028;
          iVar3 = FUN_0c135460();
          if (iVar3 == 0) {
            iVar3 = async_complete_screen_state_change(1,0x800);
            if (iVar3 == 0) goto LAB_0c78a028;
            FUN_0c135478(iRam200e7e74,iVar3);
          }
          *(undefined4 **)(iVar3 + ((uint)(puVar2[2] * 0x61c88647) >> 0x18) * 8) = puVar2;
        }
        FUN_0c21c8b8(puVar2 + 0x13,1,&UNK_0c849b9d);
        return 0;
      }
      FUN_0c0f9e48(iVar4);
      FUN_0c0f9e48(iVar3);
    }
  }
  return 0xffffffff;
}


