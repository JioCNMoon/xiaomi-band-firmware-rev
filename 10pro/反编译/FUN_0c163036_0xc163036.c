// FUN_0c163036 @ 0xc163036  (thumb)

uint * FUN_0c163036(int param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  char in_CY;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  puVar5 = param_3;
  if (in_CY == '\0') goto LAB_0c163052;
  func_0x0c4c83c0(0x10,0x2cccc565,param_3,param_4,param_4);
  uVar4 = 0xea;
  puVar5 = (uint *)0x2cccc56b;
LAB_0c16304c:
  do {
    while( true ) {
      uVar7 = FUN_0c124180(0x2ccd42a0,uVar4);
LAB_0c163052:
      iVar3 = (int)((ulonglong)uVar7 >> 0x20);
      if (*puVar5 < 4) {
        return param_2;
      }
      if (iVar3 == (int)uVar7 + 0x14) {
        return param_3;
      }
      puVar5 = (uint *)FUN_0c162dc4(iVar3);
      if (param_3 == puVar5) break;
      func_0x0c4c83c0(0x11,0x2cccc4d8,param_2);
      uVar4 = 0xf4;
      puVar5 = (uint *)0x2cccc99a;
    }
    if ((int)(*param_2 << 0x1f) < 0) {
      puVar5 = param_2;
      if ((*param_3 & 1) == 0) {
LAB_0c16308a:
        uVar2 = FUN_0c162e74(param_1,puVar5);
        uVar6 = puVar5[1];
        if (uVar2 < uVar6) {
          *(uint *)(uVar2 + 4) = uVar6;
          iVar3 = FUN_0c162db4(puVar5);
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - iVar3;
          goto LAB_0c1630aa;
        }
        func_0x0c4c83c0(0x11,0x2cccc4d8,puVar5 + 1,uVar6,param_4);
        uVar4 = 0xfd;
        puVar5 = (uint *)0x2cccc99a;
        goto LAB_0c16304c;
      }
      bVar1 = true;
    }
    else {
      puVar5 = param_3;
      if ((*param_3 & 1) != 0) goto LAB_0c16308a;
LAB_0c1630aa:
      bVar1 = false;
    }
    uVar2 = *param_3 & 0xfffffffc;
    *param_2 = uVar2;
    if (uVar2 == 0) {
      func_0x0c4c83c0(0x11,0x2cccc4d8,param_2,0,param_4);
      uVar4 = 0x104;
      puVar5 = (uint *)0x2cccc99a;
    }
    else {
      if (!bVar1) {
        return param_2;
      }
      *param_2 = uVar2 | 1;
      puVar5 = (uint *)param_3[1];
      if (puVar5 == (uint *)0x0) {
LAB_0c163118:
        param_2[1] = (uint)puVar5;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 4;
        return param_2;
      }
      if (param_2 < puVar5) {
        if (param_3 < puVar5) goto LAB_0c163118;
        func_0x0c4c83c0(0x11,0x2cccc4d8,param_3 + 1,puVar5,param_4);
        uVar4 = 0x109;
        puVar5 = (uint *)0x2cccc99a;
      }
      else {
        func_0x0c4c83c0(0x11,0x2cccc4d8,param_3 + 1,puVar5,param_4);
        uVar4 = 0x108;
        puVar5 = (uint *)0x2cccc99a;
      }
    }
  } while( true );
}


