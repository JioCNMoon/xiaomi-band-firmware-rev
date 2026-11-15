/* snap_wakeup_reminder_btn_cb @ 0xc7df140 */

int snap_wakeup_reminder_btn_cb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int unaff_r5;
  int iVar10;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr9;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 *puStack00000004;
  
  puStack00000004 = (undefined4 *)param_2;
  func_0x0c8547b0(3,uRam0c7df170,uRam0c7df168,0xa6);
  puStack00000004 = (undefined4 *)(int)*(float *)(unaff_r5 + 0x14);
  iVar1 = func_0x0c8547b0(1,uRam0c7df170,uRam0c7df168,0xac);
  if ((unaff_r8[0x5f] == 3 && unaff_r8[0x5e] == 0) ||
     (iVar1 = func_0x0c7d6f70(*unaff_r8,uRam0c7df174,2), puVar4 = puRam0c7df188, iVar1 == 0)) {
    return iVar1;
  }
  puStack00000004 = puRam0c7df188;
  puVar8 = (undefined4 *)0xaf;
  func_0x0c8547b0(3,uRam0c7df18c,uRam0c7df168);
  func_0x0c1241d4(uRam0c7df190,0xaf,0);
  iVar1 = iRam00000074;
  coprocessor_function(0xc,7,4,in_cr0,in_cr5,in_cr9);
  if (SBORROW4(iRam00000074,0xc9)) {
    iVar9 = func_0x0c7e0fc8(iRam00000074,extraout_r1,*puVar8,puVar8[1]);
    if (iVar9 == 0) {
      iVar1 = func_0x0c1cfda4(iVar1,uRam0c7df3b4);
    }
    else {
      uRam0000019b = *puVar4;
      uRam0000019f = puVar4[1];
      uRam000001a3 = puVar4[2];
      uRam000001a7 = puVar4[3];
      uRam000001ab = puVar4[4];
      uRam000001af = puVar4[5];
      uRam000001b3 = puVar4[6];
      uRam000001b7 = puVar4[7];
      uVar11 = func_0x0c7d7448(iVar1,uRam000001af,*(undefined4 *)unaff_r7[0x17],
                               ((undefined4 *)unaff_r7[0x17])[1]);
      uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar2 = (undefined4)uVar11;
      uVar11 = func_0x0c7d62e4();
      uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 == 0) {
        uVar11 = func_0x0c7d7448(iVar1,uVar3,*(undefined4 *)unaff_r7[0x17],
                                 ((undefined4 *)unaff_r7[0x17])[1]);
        uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar12 = func_0x0c7d640c(iVar1,uVar3,(int)uVar11,uVar3);
        if ((int)uVar12 == 0) {
          iVar1 = func_0x0c1cfda4(iVar1,uRam0c7df3c4);
        }
        else {
          uVar12 = func_0x0c7d7658(iVar1,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar6);
          iVar9 = (int)uVar12;
          if (iVar9 == 0) {
            func_0x0c7d644c(iVar1,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar6);
            iVar1 = func_0x0c1cfda4(iVar1,uRam0c7df3c0);
          }
          else {
            unaff_r7[1] = iVar9;
            uVar12 = func_0x0c139110(iVar9 * 0xc0);
            uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
            puVar4 = (undefined4 *)uVar12;
            if (puVar4 == (undefined4 *)0x0) {
              iVar1 = func_0x0c1cfda4(iVar1,uRam0c7df3d0);
            }
            else {
              iVar9 = unaff_r7[1];
              if (0 < iVar9) {
                *unaff_r7 = uVar2;
                unaff_r7[1] = puVar4 + 1;
                iVar10 = 0;
                do {
                  puStack00000004 = (undefined4 *)0x0;
                  unaff_r7[3] = 0xffffffff;
                  iVar5 = func_0x0c7d77dc(iVar1,uVar3,*unaff_r7,uVar6);
                  func_0x0c7d6d18(iVar1,unaff_r7 + 3,iVar5,iVar5 >> 0x1f);
                  *puVar4 = unaff_r7[3];
                  *(undefined8 *)(puVar4 + 0x2c) = uVar11;
                  puVar4[0x2e] = iVar1;
                  uVar2 = func_0x0c858094(iVar1);
                  uVar12 = func_0x0c22664c(uVar2,unaff_r7[1],
                                           *(undefined4 *)(iRam0c7df3c8 + unaff_r7[3] * 4),
                                           uRam0c7df3cc);
                  uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
                  iVar10 = iVar10 + 1;
                  if ((int)uVar12 != 0) {
                    unaff_r7[1] = (int)uVar12;
                    func_0x0c13904c(puVar4);
                    iVar1 = func_0x0c7d6ba4(iVar1,unaff_r7[1]);
                    return iVar1;
                  }
                } while (iVar9 != iVar10);
              }
              iVar1 = 1;
            }
          }
        }
      }
      else {
        func_0x0c7d644c(iVar1,uVar3,uVar2,uVar6);
        iVar1 = func_0x0c1cfda4(iVar1,uRam0c7df3b8);
      }
    }
    return iVar1;
  }
  *(undefined4 *)(iRam00000074 + 0xc) = puVar8[0x1e];
  uVar2 = unaff_r7[0x15];
  uVar6 = *puRam0c7df214;
  iVar1 = func_0x0c7d6e00();
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0xb8) == '\0') {
      uVar3 = func_0x0c858094(uVar2);
      iVar9 = func_0x0c22664c(uVar3,iVar1 + 8,uRam0c7df220,uRam0c7df21c,uVar6);
      if (iVar9 != 0) {
        iVar1 = func_0x0c7e0df0(uVar2,uRam0c7df218,iVar9);
        return iVar1;
      }
      *(undefined4 *)(iVar1 + 0xb0) = 0;
      *(undefined4 *)(iVar1 + 0xb4) = 3;
      *(undefined1 *)(iVar1 + 0xb8) = 1;
    }
    uVar7 = (uint)*(byte *)(iVar1 + 200);
    if (uVar7 != 0) {
      uVar7 = *(uint *)(iVar1 + 0xc0);
      iVar9 = *(int *)(iVar1 + 0xc4) + 1;
      *(int *)(iVar1 + 0xc4) = iVar9;
      if (iVar9 == 3) {
        *(undefined1 *)(iVar1 + 200) = 0;
        *(undefined4 *)(iVar1 + 0xc4) = 0;
      }
    }
    iVar1 = func_0x0c7e0df0(uVar2,uRam0c7df218,uVar7);
    return iVar1;
  }
  return 0;
}

