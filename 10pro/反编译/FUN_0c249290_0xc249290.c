// FUN_0c249290 @ 0xc249290  (thumb)

uint FUN_0c249290(int param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iStack_48;
  int iStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar6 = *(int *)(param_1 + 0x18);
  iStack_48 = 0;
  uVar2 = func_0x0c4c85b0(param_2);
  if ((6 < uVar2) &&
     ((iVar3 = FUN_0c2611c0((uVar2 - 6) + param_2,0x2cb42ae0), iVar3 != 0 ||
      (iVar3 = FUN_0c2611c0((uVar2 - 7) + param_2,0x2cb42b10), iVar3 != 0)))) {
    FUN_0c23f74c(param_1,0x2cb42ae8);
    return 0xffffffff;
  }
  *param_5 = 0;
  *(byte *)(iVar6 + 0x1c3) = *(byte *)(iVar6 + 0x1c3) & 0xfb;
  if (*(int *)(param_1 + 0x80) != 0) {
    FUN_0c25fcb0(param_1,3,2);
  }
  iStack_48 = FUN_0c248e44(param_1,param_2,param_3);
  if (iStack_48 == 0) {
    uVar2 = 0xffffffff;
    uVar5 = 0xffffffff;
    if (*(int *)(param_1 + 0x80) != 0) goto LAB_0c249302;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
      FUN_0c23f820(param_1,0x2cb42b18,param_2);
    }
    *(int *)(iStack_48 + 0x10) = *(int *)(iStack_48 + 0x10) + 1;
    if (*(int *)(param_1 + 0x80) == 0) {
      uVar2 = 0;
      goto LAB_0c24930e;
    }
    uVar2 = 0;
LAB_0c249302:
    FUN_0c25fcd8(param_1,3);
    uVar5 = uVar2;
    if (iStack_48 != 0) goto LAB_0c24930e;
  }
  uVar2 = uVar5;
  iStack_44 = 0;
  if (*(int *)(param_1 + 0x638) != 0) {
    FUN_0c2592d8(param_1,1);
    iVar3 = (**(code **)(param_1 + 0x638))
                      (*(undefined4 *)(param_1 + 0x92c),0,*(undefined4 *)(param_1 + 0x63c));
    FUN_0c2592d8(param_1,0);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
  }
  iVar3 = FUN_0c128aa8(2,param_2,auStack_40);
  if ((iVar3 < 1) ||
     (puVar4 = (undefined4 *)FUN_0c23e818(2,auStack_40,param_2,param_3), puVar4 == (undefined4 *)0x0
     )) {
    if (*(char *)(iVar6 + 0x310) == '\x02') {
      return 0xffffffff;
    }
    iVar3 = FUN_0c2611c0(param_2,0x2cb4162c);
    if ((iVar3 == 0) &&
       ((uVar5 = func_0x0c4c85b0(param_2), uVar5 < 10 ||
        (iVar3 = FUN_0c261220(0x2cb42b48,(uVar5 - 10) + param_2,10), iVar3 == 0)))) {
      if ((param_4 == 0) || (-1 < (int)((uint)*(byte *)(param_1 + 0x661) << 0x1f))) {
        iVar6 = FUN_0c249b30(param_1,iVar6);
        if (iVar6 == 0) {
          return 0xffffffff;
        }
        puVar4 = (undefined4 *)FUN_0c248dd0(param_1,param_2,param_3,&iStack_44);
      }
      else {
        puVar4 = (undefined4 *)FUN_0c23feb4(param_1,param_2,param_3,&iStack_44);
      }
      if (puVar4 != (undefined4 *)0x0) goto LAB_0c249468;
    }
    else {
      iVar6 = func_0x0c4c85b0(param_2);
      uStack_2c = 0;
      uStack_30 = 0;
      uStack_38 = CONCAT22(uStack_38._2_2_,2);
      uVar1 = FUN_0c12892c(param_3 & 0xffff);
      uStack_38 = CONCAT22(uVar1,(undefined2)uStack_38);
      iVar3 = FUN_0c128aa8(2,0x2cb42b3c,&uStack_3c);
      if (0 < iVar3) {
        uStack_34 = uStack_3c;
        puVar4 = (undefined4 *)(*pcRam200c9ae0)(iVar6 + 0x31,1);
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[2] = 1;
          puVar4[3] = 6;
          *puVar4 = 0;
          puVar4[1] = 2;
          puVar4[6] = puVar4 + 8;
          puVar4[4] = 0x10;
          puVar4[5] = puVar4 + 0xc;
          puVar4[8] = uStack_38;
          puVar4[9] = uStack_34;
          puVar4[10] = uStack_30;
          puVar4[0xb] = uStack_2c;
          func_0x0c4c7f10(puVar4 + 0xc,param_2);
          goto LAB_0c249468;
        }
      }
    }
    if (iStack_44 != 0) {
      if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x18) + 0x1c3) << 0x1d) < 0) {
        iVar6 = FUN_0c2403ec(param_1,&iStack_48);
      }
      else {
        iVar6 = FUN_0c234800();
      }
      if (iVar6 != 0) {
        return 0xffffffff;
      }
      uVar2 = (uint)(iStack_48 == 0);
    }
  }
  else {
LAB_0c249468:
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c25fcb0(param_1,3,2);
    }
    iStack_48 = FUN_0c249094(param_1,puVar4,param_2,0,param_3);
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0c25fcd8(param_1,3);
    }
    if (iStack_48 == 0) {
      FUN_0c23e600(puVar4);
    }
    else {
      uVar2 = 0;
    }
  }
LAB_0c24930e:
  *param_5 = iStack_48;
  return uVar2;
}


