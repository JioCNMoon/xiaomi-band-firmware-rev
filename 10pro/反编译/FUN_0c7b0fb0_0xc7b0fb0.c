// FUN_0c7b0fb0 @ 0xc7b0fb0  (thumb)

undefined4 FUN_0c7b0fb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  int *piStack_30;
  uint uStack_2c;
  int *piStack_28;
  uint uStack_24;
  
  puVar2 = (uint *)FUN_0c7b0784();
  if (puVar2 == (uint *)0x0) {
    FUN_0c7af8d0(3,0x2cc8c7e8,0x2cc8c960,0x110,param_2);
LAB_0c7b10ca:
    uVar5 = 0xffffffff;
  }
  else {
    if ((char)puVar2[1] == '\x01') {
      uVar7 = puVar2[4];
      uVar6 = puVar2[5];
    }
    else {
      uVar7 = puVar2[6];
      uVar6 = puVar2[7];
    }
    if (uVar6 == 3) {
      FUN_0c7af8d0(3,0x2cc8c8e8,0x2cb3d344,0x91);
      uVar5 = 0xffffffff;
    }
    else {
      piStack_30 = (int *)0x0;
      uStack_2c = 3;
      uVar8 = *puVar2;
      if (((uVar8 & 3) == 0) || (uVar8 != 1)) {
        uVar9 = puVar2[2];
        iVar3 = charger_desc_init(param_3,uVar8);
        if (iVar3 == 0) {
          FUN_0c7af8d0(3,0x2cc8c84c,0x2cc8c83c,0x37);
        }
        else {
          iVar4 = FUN_0c7a79f0(uVar8,uVar9,iVar3,&piStack_30);
          if (iVar4 != 0) {
            aod_alarm_cb(iVar3);
            goto LAB_0c7b101e;
          }
          FUN_0c7af8d0(3,0x2cc8c880,0x2cc8c83c,0x3b);
          aod_alarm_cb(iVar3);
        }
        FUN_0c7af8d0(3,0x2cc8c8b4,0x2cb3d344,0x8a);
        goto LAB_0c7b10ca;
      }
LAB_0c7b101e:
      piStack_28 = piStack_30;
      uStack_24 = uStack_2c;
      uVar10 = FUN_0c7afab4(puVar2[2],&piStack_28,uVar7,uVar6,1,&piStack_28);
      uVar6 = uStack_2c;
      piVar1 = piStack_30;
      uVar5 = (undefined4)uVar10;
      uVar7 = puVar2[2];
      if (0xfffffff4 < uStack_2c) {
        FUN_0c2147f8(uVar7,(int)((ulonglong)uVar10 >> 0x20),piStack_30,uStack_2c);
        iVar3 = *piVar1;
        *piVar1 = iVar3 + -1;
        if (iVar3 + -1 < 1) {
          FUN_0c1bad94(uVar7,extraout_r1,piVar1,uVar6);
        }
      }
    }
    if ((char)puVar2[1] == '\x01') {
      if (puVar2[9] != 3) {
        FUN_0c7afab4(puVar2[2],0,puVar2[8],puVar2[9],0,0);
        return uVar5;
      }
    }
  }
  return uVar5;
}


