// FUN_0c391c26 @ 0xc391c26  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c391c26(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int extraout_r1;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  longlong lVar14;
  longlong lVar15;
  int iStack_338;
  uint uStack_334;
  undefined1 auStack_330 [7];
  undefined1 auStack_329 [257];
  uint uStack_228;
  undefined1 uStack_224;
  undefined1 uStack_223;
  undefined2 uStack_222;
  undefined2 uStack_220;
  
  FUN_0c130d20(3,_FUN_0c391f88 + 0x250);
  FUN_0c38ee78(*(int *)(*param_1 + -0xc) + (int)param_1,param_4,param_3);
  *(undefined1 *)(param_1 + 3) = 0;
  uVar8 = *(uint *)(param_4 + 0x34);
  *(uint *)((int)param_1 + 0xd) = uVar8;
  *(undefined1 *)((int)param_1 + 0x11) = *(undefined1 *)(param_4 + 0x40);
  *(undefined2 *)((int)param_1 + 0x12) = *(undefined2 *)(param_4 + 0x42);
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_4 + 0x44);
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)(param_4 + 0x46);
  *(ushort *)(param_1 + 6) =
       (ushort)(0.0 < *(float *)(param_4 + 0x3c)) * (short)(int)*(float *)(param_4 + 0x3c);
  *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)(param_4 + 0x48);
  *(undefined2 *)(param_1 + 7) = *(undefined2 *)(param_4 + 0x4a);
  uVar1 = *(undefined1 *)(param_4 + 0x4c);
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = uVar1;
  param_1[8] = 0;
  *(ushort *)(param_1 + 9) =
       (ushort)(0.0 < *(float *)(param_4 + 0x38)) * (short)(int)*(float *)(param_4 + 0x38);
  *(undefined1 *)((int)param_1 + 0x26) = *(undefined1 *)(param_4 + 0x54);
  *(undefined1 *)((int)param_1 + 0x27) = *(undefined1 *)(param_4 + 0x55);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_4 + 0x56);
  *(undefined2 *)((int)param_1 + 0x29) = *(undefined2 *)(param_4 + 0x58);
  if (param_1[1] == 0) {
    uVar6 = param_1[0x5d];
    if ((uint)param_1[2] < uVar8) {
      uVar9 = uVar8 - param_1[2];
      uStack_334 = uVar9;
    }
    else {
      uVar9 = 1;
      uStack_334 = 0;
    }
  }
  else {
    uVar6 = param_1[0x5d];
    if (uVar6 < uVar8) {
      uVar9 = uVar8 - uVar6;
      uStack_334 = uVar9;
    }
    else {
      uVar9 = 1;
      uStack_334 = 0;
    }
  }
  FUN_0c130d20(6,_FUN_0c391f88 + 0x7c,_FUN_0c391f88,uStack_334,uVar6,uVar8);
  FUN_0c130d20(6,_FUN_0c391f88 + 0x9c,_FUN_0c391f88,param_1[1],param_1[2]);
  param_1[0x5d] = *(int *)((int)param_1 + 0xd);
  *(uint *)((int)param_1 + 0x2b) = uVar9;
  READCARD((int)param_1 + *(int *)(*param_1 + -0xc) + 8);
  iVar7 = *(int *)(*param_1 + -0xc) + (int)param_1;
  lVar14 = FUN_0c110524(*(undefined4 *)(iVar7 + 0xc),iVar7,0,0,1);
  lVar15 = lVar14;
  FUN_0c130d20(3,_FUN_0c391f88 + 0x27c);
  iVar7 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,param_1 + 3,0x23,*param_1,lVar15
                      );
  uVar10 = (undefined4)((ulonglong)lVar15 >> 0x20);
  if (iVar7 != 0x23) {
    uVar13 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar11 = *puVar2;
    FUN_0c130d20(3,_FUN_0c391f88 + 0x294,_FUN_0c391f88,uVar13,uVar11);
    lVar15 = CONCAT44(uVar10,uVar11);
  }
  if (uStack_334 == 0) {
    uVar10 = *(undefined4 *)(param_4 + 8);
    *(undefined1 *)(param_1 + 0xb) = 0;
    uStack_228 = CONCAT31(uStack_228._1_3_,(char)uVar10);
    *(undefined1 *)((int)param_1 + 0x2d) = 0;
    *(undefined1 *)((int)param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0x2b) = 1;
    iVar7 = *(int *)(*param_1 + -0xc) + (int)param_1;
    iVar7 = FUN_0c36741c(iVar7 + 8,&uStack_228,1,iVar7,lVar15);
    if (iVar7 != 1) {
      uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cd12644,0x2cd12334,uVar10,*puVar2);
    }
    FUN_0c130d20(6,0x2cd12668,0x2cd12334,
                 *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658),uStack_228 & 0xff
                );
  }
  else {
    iStack_338 = 0;
LAB_0c391dd6:
    do {
      uVar8 = uStack_334;
      if (0xff < uStack_334) {
        uVar8 = 0x100;
      }
      iVar7 = FUN_0c391ab0(param_1,auStack_329 + 1,uVar8,*(undefined4 *)(param_4 + 0x5c));
      if (iVar7 == 0) {
        FUN_0c130d20(3,0x2cd125e0,0x2cd12334,
                     *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658),iStack_338,
                     (char)param_1[0x5f]);
        break;
      }
      *(undefined1 *)(param_1 + 0x5f) = auStack_329[iVar7];
      iVar3 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,auStack_329 + 1,iVar7);
      if (iVar3 != iVar7) {
        uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
        puVar2 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cd12610,0x2cd12334,uVar10,*puVar2);
        break;
      }
      func_0x0c4c8980(&uStack_228,0,0x200);
      iVar3 = 0;
      puVar12 = auStack_329 + 1;
      do {
        while( true ) {
          FUN_0c12a8bc(auStack_330,8,0x2cd12630,*puVar12);
          iVar4 = func_0x0c4c85b0(&uStack_228);
          iVar3 = iVar3 + 1;
          FUN_0c130768(&uStack_228,auStack_330,0x1ff - iVar4);
          if (((uint)(iVar3 * -0x33333333) >> 2 | iVar3 * 0x40000000) < 0xccccccd) break;
          puVar12 = puVar12 + 1;
          if (iVar3 == iVar7) {
            if ((char)uStack_228 != '\0') {
              FUN_0c130d20(6,_FUN_0c391f88 + 0x300,_FUN_0c391f88,&uStack_228);
              iStack_338 = iStack_338 + iVar3;
              uStack_334 = uStack_334 - iVar3;
              if (uStack_334 == 0) goto LAB_0c391e88;
              goto LAB_0c391dd6;
            }
            goto LAB_0c391e74;
          }
        }
        FUN_0c130d20(6,_FUN_0c391f88 + 0x300,_FUN_0c391f88,&uStack_228);
        uStack_228 = uStack_228 & 0xffffff00;
        puVar12 = puVar12 + 1;
      } while (iVar3 != iVar7);
LAB_0c391e74:
      iStack_338 = iStack_338 + iVar7;
      uStack_334 = uStack_334 - iVar7;
    } while (uStack_334 != 0);
LAB_0c391e88:
    *(int *)((int)param_1 + 0x2b) = iStack_338;
  }
  READCARD((int)param_1 + *(int *)(*param_1 + -0xc) + 8);
  if (lVar14 < 0) {
    FUN_0c130d20(3,0x2cd12684);
    return;
  }
  FUN_0c110524(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc),0,(int)lVar14,
               (int)((ulonglong)lVar14 >> 0x20),0);
  if (extraout_r1 < 0) {
    FUN_0c130d20(3,0x2cd126a0);
    return;
  }
  iVar7 = FUN_0c112640(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xc),param_1 + 3,0x23);
  if (iVar7 < 0) {
    FUN_0c130d20(3,0x2cd126b8);
  }
  iVar7 = *(int *)(*param_1 + -0xc) + (int)param_1;
  uVar8 = 2;
  FUN_0c110524(*(undefined4 *)(iVar7 + 0xc),iVar7,0,0,2);
  param_1[1] = param_1[1] + 1;
  if (*(char *)(param_4 + 0x60) != '\0') {
    uVar6 = *(uint *)(param_4 + 0x62);
    uStack_223 = *(undefined1 *)(param_4 + 0x61);
    uVar8 = uVar6 >> 0x10;
    uStack_224 = (undefined1)((uint)*(undefined4 *)(param_4 + 0x34) >> 0x18);
    uStack_222 = (undefined2)uVar6;
    uStack_220 = (undefined2)(uVar6 >> 0x10);
    uStack_228 = CONCAT31((int3)*(undefined4 *)(param_4 + 0x34),1);
    FUN_0c130d20(6,0x2cd126cc,0x2cd12334,uVar6 & 0xffff,uVar8);
    iVar7 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,&uStack_228,10);
    if (iVar7 == 10) {
      param_1[1] = param_1[1] + 1;
    }
    else {
      uVar10 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
      puVar5 = (uint *)FUN_0c1245bc();
      uVar8 = *puVar5;
      FUN_0c130d20(3,0x2cd126e0,0x2cd12334,uVar10,uVar8);
      param_1[1] = param_1[1] + 1;
    }
  }
  FUN_0c130d20(3,_FUN_0c391f88 + 0x3c4,_FUN_0c391f88,*(undefined2 *)((int)param_1 + 0x16),uVar8);
  uStack_228 = uRam2cd12728;
  uStack_224 = (undefined1)uRam2cd1272c;
  uStack_223 = (undefined1)((uint)uRam2cd1272c >> 8);
  uStack_222 = (undefined2)((uint)uRam2cd1272c >> 0x10);
  FUN_0c2297a0(param_1[0x5c],&uStack_228,uRam2cd112b8);
  return;
}


