// FUN_0c15a3e0 @ 0xc15a3e0  (thumb)

undefined4
FUN_0c15a3e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
            int param_6,undefined1 param_7)

{
  undefined4 uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 auStack_3c [2];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined1 auStack_29 [5];
  
  pbVar2 = (byte *)&uStack_34;
  *param_5 = 0;
  auStack_3c[0] = param_2;
  FUN_0c14bd84(pbVar2,param_4);
  uVar1 = rCF(uStack_34);
  FUN_0c150fa0(pbVar2);
  switch(param_7) {
  case 0x25:
    FUN_0c15746c(param_1,auStack_3c,param_3,param_5,uVar1);
    break;
  default:
    *param_5 = *param_5 | 4;
    break;
  case 0x41:
  case 0x61:
    FUN_0c1575dc(param_1,param_6 + 0x18,auStack_3c,param_3,param_5,uVar1);
    break;
  case 0x42:
  case 0x62:
  case 0x68:
    FUN_0c157f2c(param_1,param_6 + 0x10,auStack_3c,param_3,param_5,uVar1);
    break;
  case 0x44:
    puVar4 = (undefined4 *)0x2cb2a564;
    goto LAB_0c15a5c6;
  case 0x46:
    puVar4 = (undefined4 *)0x2cb2cbdc;
    goto LAB_0c15a5c6;
  case 0x48:
    FUN_0c158ec0(param_1,param_6 + 8,auStack_3c,param_3,param_5,uVar1);
    break;
  case 0x49:
    FUN_0c1591a4(param_1,param_6 + 8,auStack_3c,param_3,param_5,uVar1);
    break;
  case 0x4d:
    FUN_0c159828(param_1,param_6 + 4,auStack_3c,param_3,param_5,uVar1);
    break;
  case 0x52:
    pbVar3 = (byte *)((int)&uStack_30 + 1);
    uStack_34 = uRam2cb2a57c;
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)uRam2cb2a580);
    goto LAB_0c15a5b2;
  case 0x53:
    FUN_0c159b0c(param_1,param_6,auStack_3c,param_3,param_5,uVar1);
    break;
  case 0x54:
    puVar4 = (undefined4 *)0x2cb2a584;
LAB_0c15a5c6:
    uStack_34 = *puVar4;
    uStack_30 = puVar4[1];
    auStack_3c[0] =
         FUN_0c156f70(param_1,auStack_3c[0],param_3,param_4,param_5,param_6,pbVar2,&uStack_2c);
    break;
  case 0x58:
    pbVar2 = (byte *)(**(code **)(param_1[2] + 0x18))(param_1 + 2);
    uVar5 = (uint)*pbVar2;
    if ((int)(uVar5 << 0x1f) < 0) goto LAB_0c15a5a0;
LAB_0c15a696:
    pbVar2 = pbVar2 + 1;
    uVar5 = uVar5 >> 1;
    goto LAB_0c15a5a4;
  case 0x59:
    FUN_0c158c30(param_1,param_6 + 0x14,auStack_3c,param_3,param_5,uVar1);
    break;
  case 99:
    pbVar2 = (byte *)(**(code **)(param_1[2] + 0xc))(param_1 + 2);
    uVar5 = (uint)*pbVar2;
    if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c15a696;
LAB_0c15a5a0:
    uVar5 = *(uint *)(pbVar2 + 4);
    pbVar2 = *(byte **)(pbVar2 + 8);
LAB_0c15a5a4:
    pbVar3 = pbVar2 + uVar5;
LAB_0c15a5b2:
    auStack_3c[0] =
         FUN_0c156f70(param_1,auStack_3c[0],param_3,param_4,param_5,param_6,pbVar2,pbVar3);
    break;
  case 100:
  case 0x65:
    FUN_0c158310(param_1,param_6 + 0xc,auStack_3c,param_3,param_5,uVar1);
    break;
  case 0x6a:
    FUN_0c15a008(param_1,param_6 + 0x1c,auStack_3c,param_3,param_5,uVar1);
    break;
  case 0x6d:
    FUN_0c1585f4(param_1,param_6 + 0x10,auStack_3c,param_3,param_5,uVar1);
    break;
  case 0x6e:
  case 0x74:
    FUN_0c157330(param_1,auStack_3c,param_3,param_5,uVar1);
    break;
  case 0x70:
    FUN_0c159488(param_1,param_6 + 8,auStack_3c,param_3,param_5,uVar1);
    break;
  case 0x72:
    uStack_34 = uRam2cb29988;
    uStack_30 = uRam2cb2998c;
    uStack_2c = (undefined2)uRam2cb29990;
    uStack_2a = (undefined1)((uint)uRam2cb29990 >> 0x10);
    auStack_3c[0] =
         FUN_0c156f70(param_1,auStack_3c[0],param_3,param_4,param_5,param_6,pbVar2,auStack_29);
    break;
  case 0x77:
    FUN_0c159df0(param_1,param_6 + 0x18,auStack_3c,param_3,param_5,uVar1);
    break;
  case 0x78:
    auStack_3c[0] =
         (**(code **)(*param_1 + 0x14))(param_1,auStack_3c[0],param_3,param_4,param_5,param_6);
    break;
  case 0x79:
    FUN_0c1588d8(param_1,param_6 + 0x14,auStack_3c,param_3,param_5,uVar1);
  }
  return auStack_3c[0];
}


