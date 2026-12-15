// FUN_0c3192f8 @ 0xc3192f8  (thumb)

undefined4
FUN_0c3192f8(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,uint *param_5,
            uint param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_104 [24];
  undefined1 auStack_ec [6];
  undefined2 auStack_e6 [95];
  undefined4 uStack_28;
  
  uVar5 = *param_5;
  uVar4 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  if (param_4 == uVar4) {
    if (((byte)param_5[2] < 4) || ((uVar5 & 0x3000000) == 0)) {
      uVar5 = param_5[0x20];
      param_4 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18;
      if ((param_4 < 0x1555554b) && (param_4 * 0xc + 0x84 <= uVar4)) {
        uVar4 = param_5[0x10];
        param_4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                  uVar4 >> 0x18;
        if (param_4 < 0xffff) {
          if (3 < param_4) {
            uStack_28 = 0x2cbf62f4;
            FUN_0c3183f8(param_1,0,param_3);
          }
          uVar4 = param_5[9];
          if (uVar4 == 0x70736361) {
            iVar2 = FUN_0ca4ed90(param_5 + 0x11,0x2cd9ebfc,0xc);
            if (iVar2 != 0) {
              uStack_28 = 0x2cbf6328;
              FUN_0c3183f8(param_1,0,param_3);
            }
            uVar4 = param_5[4];
            if (uVar4 == 0x59415247) {
              if ((param_6 & 2) == 0) {
LAB_0c31937c:
                uVar4 = param_5[3];
                uVar5 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                        uVar4 >> 0x18;
                if (uVar4 != 0x72746e6d) {
                  if (uVar5 < 0x6d6e7473) {
                    if (uVar4 == 0x74736261) {
                      param_4 = 0x61627374;
                      param_5 = (uint *)0x2cbf63c0;
                    }
                    else {
                      if (uVar4 != 0x6b6e696c) goto LAB_0c319488;
                      param_4 = 0x6c696e6b;
                      param_5 = (uint *)0x2cbf63e8;
                    }
                    goto code_r0x0c3183f8;
                  }
                  if (uVar4 == 0x6c636d6e) {
                    uStack_28 = 0x2cbf6410;
                    FUN_0c3183f8(param_1,0,param_3,0x6e6d636c);
                  }
                  else if ((uVar5 < 0x6e6d636c) ||
                          (((uVar4 != 0x726e6373 && (uVar4 != 0x63617073)) && (uVar4 != 0x72747270))
                          )) {
LAB_0c319488:
                    uStack_28 = 0x2cbf6438;
                    FUN_0c3183f8(param_1,0,param_3);
                  }
                }
                uVar4 = param_5[5];
                if ((uVar4 == 0x2062614c) || (uVar4 == 0x205a5958)) {
                  return 1;
                }
                param_5 = (uint *)0x2cbf6458;
                goto LAB_0c3193ee;
              }
              param_4 = 0x47524159;
              param_5 = (uint *)0x2cbf6374;
            }
            else {
              if (uVar4 != 0x20424752) {
                param_5 = (uint *)0x2cbf63a0;
                goto LAB_0c3193ee;
              }
              if ((param_6 & 2) != 0) goto LAB_0c31937c;
              param_4 = 0x52474220;
              param_5 = (uint *)0x2cbf6344;
            }
          }
          else {
            param_5 = (uint *)0x2cbf6314;
LAB_0c3193ee:
            param_4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                      uVar4 >> 0x18;
          }
        }
        else {
          param_5 = (uint *)0x2cbf62d8;
        }
      }
      else {
        param_5 = (uint *)0x2cbf62c4;
      }
    }
    else {
      param_5 = (uint *)0x2cd026e0;
    }
  }
  else {
    param_5 = (uint *)0x2cbf62a4;
    param_4 = uVar4;
  }
code_r0x0c3183f8:
  if (param_2 != 0) {
    *(ushort *)(param_2 + 0x4a) =
         ~((ushort)~(ushort)(((uint)*(ushort *)(param_2 + 0x4a) << 0x11) >> 0x10) >> 1);
  }
  iVar2 = FUN_0c31b608(auStack_ec,0xc4,0,0x2cbf605c);
  uVar1 = FUN_0c31b608(auStack_ec,iVar2 + 0x4f,iVar2,param_3);
  iVar2 = FUN_0c31b608(auStack_ec,0xc4,uVar1,0x2cbf6068);
  uVar4 = param_4 >> 0x18;
  if (((uVar4 == 0x20) || (uVar4 - 0x30 < 10)) || ((uVar4 & 0xffffffdf) - 0x41 < 0x1a)) {
    uVar4 = (param_4 << 8) >> 0x18;
    if (((uVar4 == 0x20) || (uVar4 - 0x30 < 10)) || ((param_4 >> 0x10 & 0xdf) - 0x41 < 0x1a)) {
      uVar4 = (param_4 << 0x10) >> 0x18;
      if (((uVar4 == 0x20) || (uVar4 - 0x30 < 10)) || ((param_4 >> 8 & 0xdf) - 0x41 < 0x1a)) {
        if ((((param_4 & 0xff) == 0x20) || ((param_4 & 0xff) - 0x30 < 10)) ||
           ((param_4 & 0xdf) - 0x41 < 0x1a)) {
          auStack_ec[iVar2] = 0x27;
          iVar3 = iVar2 + 8;
          auStack_ec[iVar2 + 1] = (char)(param_4 >> 0x18);
          auStack_ec[iVar2 + 2] = (char)(param_4 >> 0x10);
          auStack_ec[iVar2 + 3] = (char)(param_4 >> 8);
          auStack_ec[iVar2 + 4] = (char)param_4;
          auStack_ec[iVar2 + 5] = 0x27;
          *(undefined2 *)(auStack_ec + iVar2 + 6) = 0x203a;
          goto LAB_0c3184ae;
        }
      }
    }
  }
  uVar1 = FUN_0c31b660(auStack_104,auStack_ec,3,param_4);
  uVar1 = FUN_0c31b608(auStack_ec,0xc4,iVar2,uVar1);
  iVar3 = FUN_0c31b608(auStack_ec,0xc4,uVar1,0x2cbf606c);
LAB_0c3184ae:
  FUN_0c31b608(auStack_ec,0xc4,iVar3,param_5);
  FUN_0c31bd10(param_1,auStack_ec);
  return 0;
}


