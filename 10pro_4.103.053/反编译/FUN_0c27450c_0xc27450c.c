// FUN_0c27450c @ 0xc27450c  (thumb)

byte * FUN_0c27450c(int *param_1,undefined1 *param_2,undefined4 param_3,char *param_4,int param_5,
                   uint param_6,undefined4 param_7)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uStack_10c;
  byte *pbStack_108;
  int iStack_104;
  int iStack_fc;
  char *pcStack_f0;
  char *pcStack_ec;
  char *pcStack_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined1 auStack_ac [136];
  
  func_0x0c596e18(&pbStack_108,0,0xdc);
  iStack_d4 = 1;
  pcStack_ec = param_4 + param_5;
  uStack_e0 = (param_6 << 0x1b) >> 0x1f;
  uStack_dc = (param_6 << 0x1e) >> 0x1f;
  uStack_d0 = 0xffffffff;
  uStack_cc = 0xffffffff;
  uStack_d8 = (param_6 << 0x1c) >> 0x1f;
  uStack_e4 = param_6;
  uStack_c8 = param_7;
  pcStack_f0 = param_4;
  pcStack_e8 = param_4;
  FUN_0c276d18(&pbStack_108,param_7,0xc26dcb9);
  FUN_0c276d18(&uStack_c4,param_7,0xc26dcb9);
  FUN_0c276e3c(&pbStack_108,param_6 & 0xff);
  FUN_0c276e3c(&pbStack_108,0);
  FUN_0c276e3c(&pbStack_108,0);
  uStack_10c = 0;
  FUN_0c276d7c(&pbStack_108,&uStack_10c,4);
  if (-1 < (int)(param_6 << 0x1a)) {
    FUN_0c276e3c(&pbStack_108,8);
    uStack_10c = 6;
    FUN_0c276d7c(&pbStack_108,&uStack_10c,4);
    FUN_0c276e3c(&pbStack_108,4);
    FUN_0c276e3c(&pbStack_108,7);
    uStack_10c = 0xfffffff5;
    FUN_0c276d7c(&pbStack_108,&uStack_10c,4);
  }
  FUN_0c276e3c(&pbStack_108,0xb);
  FUN_0c276e3c(&pbStack_108,0);
  iVar2 = FUN_0c274428(&pbStack_108,0);
  if (iVar2 == 0) {
    FUN_0c276e3c(&pbStack_108,0xc);
    FUN_0c276e3c(&pbStack_108,0);
    FUN_0c276e3c(&pbStack_108,10);
    if (*pcStack_f0 == '\0') {
      if (iStack_fc == 0) {
        iVar2 = iStack_104 + -7;
        bVar1 = 0;
        if (0 < iVar2) {
          uVar3 = 0;
          uVar6 = 0;
          iVar4 = 0;
          do {
            uVar5 = (uint)pbStack_108[iVar4 + 7];
            uVar8 = (uint)*(byte *)(uVar5 + 0x2cd8af44);
            if (0x1c < uVar5) {
              FUN_0ca3dfe4(0x2cbe4cb4,0x6fa,0);
              goto LAB_0c274718;
            }
            iVar7 = iVar4 + uVar8;
            if (iVar2 < iVar7) {
              FUN_0ca3dfe4(0x2cbe4cb4,0x6fb,0);
              goto LAB_0c274758;
            }
            switch(uVar5) {
            case 0xf:
            case 0x19:
              uVar3 = uVar3 + 1;
              if ((int)uVar3 <= (int)uVar6) goto LAB_0c27464a;
              uVar6 = uVar3;
              if (0xff < (int)uVar3) goto LAB_0c274786;
              break;
            case 0x10:
            case 0x1a:
              if ((int)uVar3 < 1) {
                FUN_0ca3dfe4(0x2cbe4cb4,0x708,0);
                goto LAB_0c27477a;
              }
              uVar3 = uVar3 - 1;
              break;
            default:
LAB_0c27464a:
              break;
            case 0x15:
              iVar7 = iVar4 + uVar8 + (uint)*(ushort *)(pbStack_108 + iVar4 + 8) * 4;
              break;
            case 0x16:
              iVar7 = iVar4 + uVar8 + (uint)*(ushort *)(pbStack_108 + iVar4 + 8) * 8;
            }
            iVar4 = iVar7;
          } while (iVar7 < iVar2);
          if ((int)uVar6 >= 0) {
            uVar3 = uVar6 & 0xff;
          }
          bVar1 = (byte)uVar3;
          if ((int)uVar6 < 0) {
LAB_0c274786:
            FUN_0c27159c(&pbStack_108,0x2cbe4f64);
            goto LAB_0c274722;
          }
        }
        pbStack_108[1] = (byte)iStack_d4;
        pbStack_108[2] = bVar1;
        *(int *)(pbStack_108 + 3) = iStack_104 + -7;
        if (iStack_d4 - 1U < uStack_c0) {
LAB_0c274758:
          FUN_0c276d7c(&pbStack_108,uStack_c4);
          *pbStack_108 = *pbStack_108 | 0x80;
        }
        FUN_0c276f60(&uStack_c4);
        *param_2 = 0;
        *param_1 = iStack_104;
        return pbStack_108;
      }
LAB_0c274718:
      FUN_0c27159c(&pbStack_108,0x2cbf6e20);
    }
    else {
LAB_0c27477a:
      FUN_0c27159c(&pbStack_108,0x2cbe4f40);
    }
  }
LAB_0c274722:
  FUN_0c276f60(&pbStack_108);
  FUN_0c276f60(&uStack_c4);
  FUN_0c276cb4(param_2,param_3,auStack_ac);
  *param_1 = 0;
  return (byte *)0x0;
}


