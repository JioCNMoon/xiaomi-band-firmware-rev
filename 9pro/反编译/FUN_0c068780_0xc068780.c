// FUN_0c068780 @ 0xc068780  (thumb)

int FUN_0c068780(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar7 = param_2;
  do {
    while( true ) {
      bVar5 = *param_3;
      if (bVar5 == 0) {
        iVar1 = 0;
        if (0 < iVar7) {
          *param_1 = 0;
          iVar1 = param_2 - iVar7;
        }
        return iVar1;
      }
      if (iVar7 < 1) {
        return 0;
      }
      if (bVar5 == 0x25) break;
      *param_1 = bVar5;
      iVar7 = iVar7 + -1;
      param_3 = param_3 + 1;
      param_1 = param_1 + 1;
    }
    bVar5 = param_3[1];
    if (bVar5 == 0x25) goto LAB_0c06891e;
    uVar6 = bVar5 - 0x41;
    if (0x38 < (uVar6 & 0xff)) goto LAB_0c0689bc;
    switch(uVar6) {
    case 0:
      iVar1 = param_4[6];
      if (6 < iVar1) goto LAB_0c0689bc;
      iVar4 = 0x2c5e54e4;
code_r0x0c06885c:
      iVar1 = *(int *)(iVar4 + iVar1 * 4);
      goto code_r0x0c068860;
    case 1:
      iVar1 = param_4[4];
      if (iVar1 < 0xc) {
        iVar4 = 0x2c5e5468;
        goto code_r0x0c06885c;
      }
      goto LAB_0c0689bc;
    case 2:
      iVar1 = param_4[5] / 100;
      break;
    default:
      goto LAB_0c0689bc;
    case 7:
      iVar1 = param_4[2];
      break;
    case 8:
      iVar4 = 0xc;
      iVar1 = param_4[2];
      goto code_r0x0c0688a6;
    case 0xc:
      iVar1 = param_4[1];
      break;
    case 0xf:
      iVar4 = param_4[2];
      iVar1 = 0x2c74e755;
      iVar3 = 0x2c79d60d;
      goto code_r0x0c06892a;
    case 0x11:
      iVar1 = FUN_0c068350(param_1,iVar7,0x2c6bc2c8,param_4[2],param_4[1]);
      goto LAB_0c06894a;
    case 0x12:
      iVar1 = *param_4;
      break;
    case 0x13:
      iVar1 = FUN_0c068350(param_1,iVar7,0x2c657cad,param_4[2],param_4[1],*param_4);
      goto LAB_0c06894a;
    case 0x18:
      uVar2 = 0x2c5e4202;
      iVar1 = param_4[5] + 0x76c;
      goto code_r0x0c0688f2;
    case 0x20:
      iVar1 = param_4[6];
      if (iVar1 < 7) {
        iVar4 = 0x2c5e4fac;
        goto code_r0x0c06885c;
      }
      goto LAB_0c0689bc;
    case 0x21:
    case 0x27:
      iVar1 = param_4[4];
      if (iVar1 < 0xc) {
        iVar4 = 0x2c5e4f7c;
        goto code_r0x0c06885c;
      }
LAB_0c0689bc:
      iVar1 = 0;
      goto LAB_0c06894a;
    case 0x23:
      iVar1 = param_4[3];
      break;
    case 0x24:
      iVar1 = param_4[3];
      goto code_r0x0c06889a;
    case 0x29:
      iVar1 = param_4[4];
      if (0xb < iVar1) goto LAB_0c0689bc;
      uVar6 = param_4[5];
      if (uVar6 == ((int)uVar6 / 400) * 400) {
        iVar4 = 1;
      }
      else {
        iVar4 = (int)uVar6 % 100;
        if (iVar4 != 0) {
          if ((uVar6 & 3) == 0) {
            iVar4 = 1;
          }
          else {
            iVar4 = 0;
          }
        }
      }
      uVar6 = (uint)*(ushort *)(iVar1 * 2 + 0x2c5e5218);
      if ((1 < iVar1) && (iVar4 != 0)) {
        uVar6 = uVar6 + 1;
      }
      iVar1 = uVar6 + param_4[3];
      uVar2 = 0x2c6e76b2;
      goto code_r0x0c0688f2;
    case 0x2a:
      iVar1 = param_4[2];
      goto code_r0x0c06889a;
    case 0x2b:
      iVar1 = param_4[2] % 0xc;
code_r0x0c06889a:
      uVar2 = 0x2c5dc3e8;
      goto code_r0x0c0688f2;
    case 0x2c:
      iVar1 = param_4[4] + 1;
      break;
    case 0x2d:
      bVar5 = 10;
      goto LAB_0c06891e;
    case 0x2f:
      iVar4 = param_4[2];
      iVar1 = 0x2c6bf489;
      iVar3 = 0x2c64dd29;
code_r0x0c06892a:
      if (iVar4 < 0xc) {
        iVar1 = iVar3;
      }
code_r0x0c068860:
      uVar2 = 0x2c64bb12;
      goto code_r0x0c0688f2;
    case 0x32:
      iStack_54 = *param_4;
      iStack_50 = param_4[1];
      iStack_4c = param_4[2];
      iStack_48 = param_4[3];
      iStack_44 = param_4[4];
      iStack_40 = param_4[5];
      iStack_3c = param_4[6];
      iStack_38 = param_4[7];
      iStack_34 = param_4[8];
      iStack_30 = param_4[9];
      iStack_2c = param_4[10];
      FUN_0c0712f4(&iStack_54);
      iVar1 = FUN_0c068350(param_1,iVar7,0x2c5e41fe);
      goto LAB_0c06894a;
    case 0x33:
      bVar5 = 9;
LAB_0c06891e:
      iVar1 = 1;
      *param_1 = bVar5;
      goto LAB_0c06894a;
    case 0x36:
      iVar1 = param_4[6];
      uVar2 = 0x2c7af0ac;
      goto code_r0x0c0688f2;
    case 0x38:
      iVar4 = 100;
      iVar1 = param_4[5];
code_r0x0c0688a6:
      iVar1 = iVar1 - iVar4 * (iVar1 / iVar4);
    }
    uVar2 = 0x2c6954a7;
code_r0x0c0688f2:
    iVar1 = FUN_0c068350(param_1,iVar7,uVar2,iVar1);
LAB_0c06894a:
    param_1 = param_1 + iVar1;
    iVar7 = iVar7 - iVar1;
    param_3 = param_3 + 2;
  } while( true );
}


