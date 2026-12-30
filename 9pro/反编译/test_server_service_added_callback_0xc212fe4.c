// test_server_service_added_callback @ 0xc212fe4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void test_server_service_added_callback(undefined4 param_1)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  
  pbVar3 = pbRam200cac4c;
  iVar4 = interconnect_state_clear();
  bVar11 = 0;
  do {
    uVar9 = (uint)bVar11;
    if (iVar4 <= (int)uVar9) {
      iVar5 = FUN_0c2e6c74();
      iVar10 = 0;
      iVar4 = 0;
      do {
        iVar6 = FUN_0c1c073c(param_1,iVar10);
        if (iVar4 == 0) {
          if (-1 < (int)(*(uint *)(iVar6 + 0x1c) << 0x1f)) {
            if (iVar5 == 0) {
              uVar8 = 0x10;
              uVar7 = 7;
            }
            else {
              uVar8 = 0xfffffff0;
              uVar7 = 8;
            }
            FUN_0c1bafe2(iVar6,uVar7,uVar8,0);
            iVar4 = iVar6;
          }
        }
        else if ((*(uint *)(iVar6 + 0x1c) & 1) == 0) {
          if (iVar5 == 0) {
            uVar8 = 6;
            uVar7 = 0x14;
          }
          else {
            uVar7 = 0x11;
            uVar8 = 0xfffffffa;
          }
          watch_sport_swim_outdoor(iVar6,iVar4,uVar7,uVar8,0);
          iVar4 = iVar6;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 != 3);
      if (iRam200caa7c == 0) {
        FUN_0c06b0e8(6,0x2c698693,0x2c6985cd,0x2c699728);
      }
      else {
        if (iVar5 == 0) {
          uVar8 = 0xfffffff0;
          uVar7 = 8;
        }
        else {
          uVar8 = 0x14;
          uVar7 = 7;
        }
        FUN_0c1bafe2(iRam200caa7c,uVar7,uVar8,0);
      }
      return;
    }
    iVar5 = FUN_0c1c073c(param_1,uVar9);
    if (iVar5 != 0) {
      FUN_0c06b0e8(6,0x2c6985d4,0x2c6985c5,0x2c699728,uVar9);
      cVar2 = cRam200bd30c;
      if (uVar9 == 0) {
        uVar9 = (uint)*pbVar3;
        FUN_0c06b0e8(6,0x2c698637,0x2c6985cd,0x2c699728,uVar9);
        bVar1 = *pbVar3;
        if (bVar1 == 0) {
          if (bRam200a3198 == 0) {
            uVar7 = 0x2c69864f;
          }
          else {
LAB_0c213164:
            bRam200a3198 = 0;
            uVar7 = _on_client_write_result_callback;
          }
          FUN_0c06b0e8(6,uVar7,0x2c6985c5,0x2c699728,uVar9);
        }
        else {
          if (bVar1 == 2) {
            if (bRam200a3198 != 0) {
              bRam200a3198 = bVar11;
              FUN_0c06b0e8(6,_on_client_write_result_callback,0x2c6985c5,0x2c699728,uVar9);
            }
            FUN_0c1bbaba(iVar5,1);
            uVar7 = *(undefined4 *)(pbVar3 + 4);
            goto LAB_0c2130a6;
          }
          if (bVar1 != 1) goto LAB_0c2130b2;
          if (bRam200a3198 != 0) goto LAB_0c213164;
        }
        FUN_0c1bbaba(iVar5,1);
        uVar7 = *(undefined4 *)(pbVar3 + 8);
LAB_0c2130a6:
        ingore_call_or_msg(iVar5,uVar7);
      }
      else if (uVar9 == 2) {
        FUN_0c06b0e8(6,0x2c6985f0,0x2c6985c5,0x2c699728,cRam200bd30c);
        if (cVar2 != '\0') {
          FUN_0c1bbaba();
          uVar7 = 0x2c69860f;
          goto LAB_0c2130a6;
        }
        FUN_0c1bba44(iVar5,1);
      }
    }
LAB_0c2130b2:
    bVar11 = bVar11 + 1;
  } while( true );
}


