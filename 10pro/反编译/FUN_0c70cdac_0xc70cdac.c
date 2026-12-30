// FUN_0c70cdac @ 0xc70cdac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0c70cdac(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bStack_2d;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  bVar5 = 0;
  bVar1 = 0;
  uVar4 = 0x5e84d2e5;
LAB_0c70cdd0:
  do {
    while (uVar3 = uVar4, uVar3 == 0x743e80fd) {
      uVar4 = 0x17b0f1a6;
      if ((bStack_2c & 1) == 0) {
        uVar4 = 0xccc6e253;
      }
    }
    uVar4 = uVar3;
    if (uVar3 < 0x743e80fe) {
      if (uVar3 != 0x598121cc) {
        if (uVar3 < 0x598121cd) {
          if (uVar3 != 0x1d23dc9f) {
            if (uVar3 < 0x1d23dca0) {
              if (uVar3 == _FUN_0c70cfcc) goto FUN_0c70ced8;
              if (uVar3 == 0x17b0f1a6) {
                uVar4 = 0xffeb74a9;
                if (*(int *)(param_1 + 0x100) != 0) {
                  uVar4 = 0xccc6e253;
                }
              }
              else if (uVar3 == 0xfbd62a6) {
                uVar4 = 0xc6a80a20;
              }
              goto LAB_0c70cdd0;
            }
            if (uVar3 == 0x2fd0a023) {
              FUN_0c422830();
              goto LAB_0c70ce52;
            }
            if (uVar3 != 0x37396ed9) goto LAB_0c70cdd0;
          }
          uVar4 = 0x5b5bb3bd;
          goto LAB_0c70cdd0;
        }
        if (uVar3 == 0x5f727b6d) {
          uVar4 = 0x65217d3f;
          if ((bStack_2b & 1) == 0) {
            uVar4 = 0xcaeee865;
          }
          goto LAB_0c70cdd0;
        }
        if (0x5f727b6d < uVar3) {
          if (uVar3 == 0x616d0595) {
            uVar4 = 0x1d23dc9f;
            bVar2 = bStack_29;
            goto LAB_0c70cf28;
          }
          if (uVar3 == 0x65217d3f) {
LAB_0c70ce52:
            uVar4 = 0xd39d02b2;
          }
          goto LAB_0c70cdd0;
        }
        if (uVar3 == 0x5b5bb3bd) {
          bStack_2a = *(int *)(param_1 + 0x98) == 0;
          uVar4 = 0xb4a74699;
          goto LAB_0c70cdd0;
        }
        if (uVar3 == 0x5e84d2e5) {
          uVar4 = _FUN_0c70cfcc;
          if (param_1 != 0) {
            uVar4 = 0x598121cc;
          }
          goto LAB_0c70cdd0;
        }
        if (uVar3 != 0x59812665) goto LAB_0c70cdd0;
        bVar1 = FUN_0c70b628(param_1 + 0x1ee);
        bVar1 = bVar1 & 1;
      }
      uVar4 = 0xf75cdc58;
      goto LAB_0c70cdd0;
    }
    if (uVar3 != 0xc6a80a20) {
      if (uVar3 < 0xc6a80a21) {
        if (uVar3 == 0xadcf1bef) {
          return bStack_2d & 1;
        }
        if (uVar3 < 0xadcf1bf0) {
          uVar4 = _FUN_0c70cfdc;
          if (uVar3 != 0x983905e5) {
            if (uVar3 == 0xa60f4830) {
              uVar4 = 0x77b48577;
              if (*(int *)(param_1 + 0x74) == 0) {
                uVar4 = 0xcaeee865;
              }
            }
            else {
              uVar4 = uVar3;
              if (uVar3 == 0x77b48577) {
                if (*(int *)(param_1 + 0x28) == 0) {
                  uVar4 = 0xcaeee865;
                }
                else {
                  uVar4 = 0x983905e5;
                }
              }
            }
          }
        }
        else if (uVar3 == 0xb4a74699) {
          uVar4 = 0xa60f4830;
          bVar2 = bStack_2a;
LAB_0c70cf28:
          if ((bVar2 & 1) != 0) {
            uVar4 = 0xcaeee865;
          }
        }
        else if (uVar3 == _FUN_0c70cfdc) {
          bStack_2b = bVar1;
          uVar4 = 0x5f727b6d;
        }
        goto LAB_0c70cdd0;
      }
      if (uVar3 != 0xf75cdc58) {
        if (uVar3 < 0xf75cdc59) {
          if (uVar3 == 0xccc6e253) {
            bVar5 = 1;
            uVar4 = 0xfbd62a6;
            goto LAB_0c70cdd0;
          }
          if (uVar3 == 0xd39d02b2) {
            bVar2 = FUN_0c422830();
            bStack_2c = bVar2 & 1;
            uVar4 = 0x743e80fd;
            goto LAB_0c70cdd0;
          }
          if (uVar3 != 0xcaeee865) goto LAB_0c70cdd0;
          FUN_0c4227b0(0x2cd91437,*(undefined4 *)(param_1 + 0xbc),*(undefined4 *)(param_1 + 0x98),
                       *(undefined4 *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0x28),bVar1);
        }
        else {
          uVar4 = 0xc6a80a20;
          if ((uVar3 == 0xfb7a74aa) || (uVar4 = uVar3, uVar3 != 0xffeb74a9)) goto LAB_0c70cdd0;
          FUN_0c4227b0(0x2cd914af);
        }
FUN_0c70ced8:
        bVar5 = 0;
        uVar4 = 0xfbd62a6;
        goto LAB_0c70cdd0;
      }
      bVar1 = FUN_0c70b628(param_1 + 0x1ee);
      bVar1 = bVar1 & 1;
      bStack_29 = *(int *)(param_1 + 0xbc) == 0;
      uVar4 = 0x616d0595;
      goto LAB_0c70cdd0;
    }
    bStack_2d = bVar5;
    uVar4 = 0xadcf1bef;
  } while( true );
}


