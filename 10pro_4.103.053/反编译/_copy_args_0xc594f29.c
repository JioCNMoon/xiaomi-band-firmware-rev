// _copy_args @ 0xc594f29  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _copy_args(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  int iStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 uStack_120;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (*param_2 != '\b') {
    return;
  }
  uStack_30 = CONCAT44(uStack_30._4_4_,(uint)(byte)param_2[8]);
  func_0x0ca4ef40(6,0,_DAT_0c5647fc,_DAT_0c5647f8);
  if (param_2[8] == '\x02') {
    piVar5 = *(int **)(param_1 + 0x23c);
    if (piVar5 != (int *)0x0) {
      iVar13 = *piVar5;
      func_0x0c56317c(iVar13);
      uVar11 = piVar5[1];
      if (((uVar11 & 0x3f) != 0) &&
         (uVar12 = *(uint *)(iVar13 + 4), ((uVar11 ^ uVar12) & 0x3f) != 0)) {
        uStack_30 = CONCAT44(uVar12,uVar11);
        func_0x0ca4ef40(4,0,_DAT_0c564800,_DAT_0c5647f8);
        uVar11 = piVar5[1];
      }
      piVar5[1] = uVar11 & 0xffffffc0;
      piVar5[2] = 0;
      piVar5[7] = 0;
    }
    iVar13 = *(int *)(param_1 + 0x234);
    *(undefined1 *)(param_1 + 0x240) = 3;
    if (iVar13 != 0) {
      *(undefined4 *)(iVar13 + 0x60) = 0x32;
      *(undefined4 *)(iVar13 + 100) = 0;
      func_0x0c2789f0(*(undefined4 *)(iVar13 + 4));
      uVar4 = *(undefined4 *)(iVar13 + 0x60);
      uVar14 = *(undefined4 *)(iVar13 + 100);
      uStack_28 = func_0x0c280dac(iVar13);
      func_0x0c280bc0(iVar13,_DAT_0c561398,uVar4,uVar14);
      return;
    }
    uStack_20 = _DAT_0c564804;
    uStack_30 = uRam0c5647f0;
    uStack_28._4_4_ = 1;
    uStack_28._0_4_ = (byte *)&uStack_20;
    iStack_1c = param_1 + 0x230;
    uVar4 = func_0x0c560fb0(param_1 + 0x230,1,0x32,0);
    *(undefined4 *)(param_1 + 0x234) = uVar4;
  }
  else if ((param_2[8] == '\x03') && (piVar5 = *(int **)(param_1 + 0x23c), piVar5 != (int *)0x0)) {
    iVar13 = *piVar5;
    func_0x0c56317c(iVar13);
    uVar11 = 0;
    do {
      if ((1 << (uVar11 & 0xff) & *(uint *)(iVar13 + 4)) != 0) {
        iVar9 = *piVar5;
        func_0x0c56317c(iVar9);
        pbVar8 = *(byte **)(iVar9 + 8);
        if (pbVar8 != *(byte **)(iVar9 + 0xc)) {
          do {
            if ((uint)*pbVar8 == (uVar11 & 0xff)) {
              if ((int)((uint)pbVar8[4] << 0x1f) < 0) {
                pbVar8 = *(byte **)(pbVar8 + 0xc);
                if (pbVar8 == (byte *)0x0) break;
                iVar9 = func_0x0ca46c70(pbVar8);
              }
              else {
                pbVar8 = pbVar8 + 5;
                iVar9 = func_0x0ca46c70(pbVar8);
              }
              if (iVar9 != 0) {
                puVar3 = (undefined4 *)func_0x0ca40254();
                uStack_30 = CONCAT44(*puVar3,iVar9);
                uStack_28._0_4_ = pbVar8;
                func_0x0ca4ef40(3,0,_DAT_0c563f5c,_DAT_0c563f58);
              }
              goto LAB_0c563efe;
            }
            pbVar8 = pbVar8 + 0x24;
          } while (*(byte **)(iVar9 + 0xc) != pbVar8);
        }
        uStack_30 = CONCAT44(uStack_30._4_4_,uVar11);
        func_0x0ca4ef40(3,0,_DAT_0c563f60,_DAT_0c563f58);
      }
LAB_0c563efe:
      uVar11 = uVar11 + 1;
    } while (uVar11 != 6);
    func_0x0c596e18(piVar5 + 8,0,0x30);
    bVar1 = true;
    piVar10 = piVar5 + 8;
    iVar9 = *piVar5;
    func_0x0c56317c(iVar9);
    func_0x0c596e18(&uStack_128,0,0xff);
    uStack_128 = *_DAT_0c563e6c;
    uStack_124 = _DAT_0c563e6c[1];
    uVar11 = 0;
    iVar13 = 8;
    uStack_120 = (undefined1)_DAT_0c563e6c[2];
    do {
      if (((1 << (uVar11 & 0xff) & *(uint *)(iVar9 + 4)) != 0) &&
         (uVar12 = 0x2aU >> (uVar11 & 0xff) & 1, uVar12 != 0)) {
        iVar2 = *piVar5;
        func_0x0c56317c();
        pbVar7 = *(byte **)(iVar2 + 8);
        pbVar8 = *(byte **)(iVar2 + 0xc);
        if (pbVar7 != pbVar8) {
          do {
            if ((uint)*pbVar7 == (uVar11 & 0xff)) {
              iStack_12c = (int)&uStack_128 + iVar13;
              uVar6 = 0xff - iVar13;
              if (piVar10[1] < (int)(uint)(*piVar10 == 0)) {
                uVar4 = _DAT_0c563e74;
                if (!bVar1) {
                  uVar4 = _DAT_0c563e70;
                }
                iVar2 = func_0x0ca46938(iStack_12c,uVar6,_DAT_0c563e90,uVar4,uVar11,pbVar7[0x20]);
              }
              else {
                uVar4 = _DAT_0c563e74;
                if (!bVar1) {
                  uVar4 = _DAT_0c563e70;
                }
                iVar2 = func_0x0ca46938(iStack_12c,uVar6,_DAT_0c563e78,uVar4,uVar11,pbVar7[0x20],
                                        *piVar10,piVar10[1]);
              }
              if ((iVar2 < 0) || (0xff < iVar2 + iVar13 + 3U)) goto LAB_0c563da8;
              bVar1 = false;
              iVar13 = iVar2 + iVar13;
              goto joined_r0x0c563d98;
            }
            pbVar7 = pbVar7 + 0x24;
          } while (pbVar8 != pbVar7);
        }
        func_0x0ca4ef40(4,0,_DAT_0c563e9c,_DAT_0c563e88,uVar11);
      }
joined_r0x0c563d98:
      piVar10 = piVar10 + 2;
      uVar11 = uVar11 + 1;
      if (uVar11 == 6) {
        uVar12 = 0;
        iStack_12c = (int)&uStack_128 + iVar13;
        uVar6 = 0xff - iVar13;
LAB_0c563da8:
        uVar11 = func_0x0ca46938(iStack_12c,uVar6,_DAT_0c563e80,_DAT_0c563e7c);
        if (((int)uVar11 < 0) || (uVar6 <= uVar11)) {
          func_0x0ca4ef40(3,0,_DAT_0c563e94,_DAT_0c563e88);
          return;
        }
        if (uVar12 != 0) {
          func_0x0ca4ef40(4,0,_DAT_0c563ea0,_DAT_0c563e88,iVar13);
        }
        iVar13 = func_0x0c54c4dc(_DAT_0c563e84,&uStack_128);
        if (iVar13 == 0) {
          uVar4 = func_0x0c54c278();
          func_0x0ca4ef40(6,0,_DAT_0c563e98,_DAT_0c563e88,&uStack_128,uVar4);
          return;
        }
        puVar3 = (undefined4 *)func_0x0ca40254();
        func_0x0ca4ef40(3,0,_DAT_0c563e8c,_DAT_0c563e88,iVar13,*puVar3);
        return;
      }
    } while( true );
  }
  return;
}


