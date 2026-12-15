// FUN_0cb17540 @ 0xcb17540  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb175f0) */
/* WARNING: Removing unreachable block (ram,0x0cb175fc) */
/* WARNING: Removing unreachable block (ram,0x0cb17616) */
/* WARNING: Removing unreachable block (ram,0x0cb1761e) */

float FUN_0cb17540(int param_1,uint param_2,uint param_3,int param_4,uint param_5,uint param_6,
                  uint param_7)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  uint uVar5;
  uint unaff_r5;
  undefined2 *puVar6;
  uint unaff_r6;
  uint *puVar7;
  uint in_lr;
  float fVar8;
  float fVar9;
  float extraout_s15;
  uint in_stack_00000018;
  uint uStack_4c;
  
  iVar1 = iRam201492e0;
  if (param_3 != 0) {
    uVar5 = 0;
    puVar2 = (undefined2 *)(iRam201492e0 + 0x2d0);
    puVar6 = (undefined2 *)(param_4 * 2 + 0x14);
    while( true ) {
      uVar3 = uVar5 & 0xffff;
      if ((param_3 <= uVar3) || ((int)param_2 <= (int)(uVar5 + param_4))) goto LAB_0cb17574;
      uVar5 = uVar5 + 1;
      if (uVar5 == 0x2b) break;
      puVar2 = puVar2 + 1;
      *puVar2 = *puVar6;
      puVar6 = puVar6 + 1;
    }
    uVar3 = 0x2a;
LAB_0cb17574:
    param_1 = iVar1 + 0x2d2;
    puVar7 = &uStack_4c;
    uStack_4c = param_2;
FUN_0cb15494:
    puVar7[-1] = in_lr;
    puVar7[-2] = unaff_r6;
    puVar7[-3] = unaff_r5;
    puVar7[-4] = unaff_r4;
    if ((param_1 == 0) || (uVar3 == 0)) {
      fVar9 = 0.0;
    }
    else {
      fVar9 = (float)(longlong)(int)(uVar3 - 1) * 0.5;
      uVar4 = (uint)(0.0 < fVar9) * (int)fVar9 & 0xffff;
      FUN_0cb15330(param_1,0,uVar3 - 1 & 0xffff,uVar3);
      uVar5 = (uint)*(ushort *)(param_1 + uVar4 * 2);
      if (uVar4 + 1 < uVar3) {
        fVar9 = (float)(longlong)(int)uVar5 +
                (float)(longlong)(int)(*(ushort *)(param_1 + uVar4 * 2 + 2) - uVar5) *
                (extraout_s15 - (float)(longlong)(int)uVar4);
      }
      else {
        fVar9 = (float)uVar5;
      }
    }
    return fVar9;
  }
  if ((param_1 == 0) || (param_2 < 7)) {
    fVar9 = 0.0;
  }
  else {
    if (param_2 == 7) {
      puVar7 = (uint *)&stack0x0000001c;
      uVar3 = 7;
      unaff_r4 = param_5;
      unaff_r5 = param_6;
      unaff_r6 = param_7;
      in_lr = in_stack_00000018;
      goto FUN_0cb15494;
    }
    if (param_2 < 0x16) {
      fVar9 = 0.0;
      uVar5 = 0;
    }
    else if ((int)param_2 < 0) {
      fVar9 = 0.0;
      for (uVar5 = 0; uVar5 != 5; uVar5 = uVar5 + 1 & 0xff) {
        fVar8 = (float)FUN_0cb1755c();
        fVar9 = fVar9 + fVar8;
LAB_0cb17668:
      }
    }
    else {
      uVar3 = 0;
      fVar9 = 0.0;
      while( true ) {
        uVar5 = uVar3 & 0xff;
        fVar8 = (float)FUN_0cb1755c();
        fVar9 = fVar9 + fVar8;
        if (uVar3 == 4) break;
        uVar3 = uVar3 + 1;
        if ((int)unaff_r5 < (int)(unaff_r6 + uVar3)) goto LAB_0cb17668;
      }
      uVar5 = 5;
    }
    fVar9 = fVar9 / (float)(longlong)(int)uVar5;
  }
  return fVar9;
}


