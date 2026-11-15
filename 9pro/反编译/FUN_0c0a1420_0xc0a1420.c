//  @ 0xc0a1420  (thumb)

void FUN_0c0a1420(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  
  puVar2 = (uint *)param_2[6];
  puVar9 = (uint *)param_2[0x51];
  do {
    puVar10 = puVar9;
    if ((puVar10 == (uint *)0x0) || ((uint *)puVar10[2] == (uint *)0x0)) goto LAB_0c0a145a;
  } while ((puVar10 <= puVar2) && (puVar9 = (uint *)puVar10[2], param_2 <= puVar10));
  func_0x0c06b0e8(0,0x2c628d3f,puVar10);
LAB_0c0a145a:
  iVar7 = 0;
  uVar11 = 0;
  puVar9 = (uint *)param_2[5];
  puVar8 = (uint *)param_2[5];
  do {
    puVar6 = puVar9;
    if ((uint *)param_2[6] <= puVar6) {
      uVar3 = 0;
LAB_0c0a14a6:
      func_0x0c06b0e8(0,0x2c628e2c,param_1,uVar3);
      return;
    }
    if (((puVar2 < puVar6) || (puVar6 < param_2)) || (((uint)puVar6 & 7) != 0)) {
      func_0x0c06b0e8(0,0x2c628d51,puVar6,uVar11,puVar8,puVar8[1] & 1,puVar8[1],puVar8[2],puVar8[3])
      ;
LAB_0c0a14a4:
      uVar3 = 1;
      goto LAB_0c0a14a6;
    }
    uVar4 = puVar6[1];
    uVar11 = uVar4 & 0xfffffffc;
    puVar9 = (uint *)((int)puVar6 + uVar11);
    if (((puVar2 < puVar9) || (puVar9 < param_2)) || (((uint)puVar9 & 7) != 0)) {
      func_0x0c06b0e8(0,0x2c628d91,puVar9,puVar6,uVar4 & 1,uVar11,puVar8[2],puVar8[3]);
      goto LAB_0c0a14a4;
    }
    if ((((int)(puVar9[1] << 0x1e) < 0) && (*puVar9 != uVar11)) ||
       ((0x2000000 < uVar4 || (0x2000000 < puVar9[1])))) {
LAB_0c0a1536:
      FUN_0c0a13e4(0x2c652690,iVar7,puVar8);
      FUN_0c0a13e4(0x2c628dca,iVar7,puVar6);
      FUN_0c0a13e4(0x2c628dce,iVar7,puVar9);
      goto LAB_0c0a14a4;
    }
    if ((-1 < (int)(uVar4 << 0x1f)) && (puVar10 != puVar6)) {
      puVar1 = (uint *)puVar6[2];
      if ((puVar2 < puVar1) ||
         (((puVar1 < param_2 || (puVar5 = (uint *)puVar6[3], puVar2 < puVar5)) || (puVar5 < param_2)
          ))) goto LAB_0c0a1536;
      if (((uint *)puVar5[2] != puVar6) || ((uint *)puVar1[3] != puVar6)) {
        func_0x0c06b0e8(0,0x2c628dd2,iVar7,puVar6,puVar5,(uint *)puVar5[2],puVar1,(uint *)puVar1[3])
        ;
        FUN_0c0a13e4(0x2c652690,iVar7,puVar8);
        FUN_0c0a13e4(0x2c628dca,iVar7,puVar6);
        FUN_0c0a13e4(0x2c628dce,iVar7,puVar9);
        FUN_0c0a13e4(0x2c628e20,iVar7,puVar6[3]);
        FUN_0c0a13e4(0x2c628e26,iVar7,puVar6[2]);
      }
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar6;
  } while( true );
}


