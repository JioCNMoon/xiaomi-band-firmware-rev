// FUN_0c6fed48 @ 0xc6fed48  (thumb)

undefined4 FUN_0c6fed48(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int unaff_r5;
  uint unaff_r7;
  int *unaff_r8;
  int iVar8;
  undefined4 uVar9;
  int iStack_50;
  uint uStack_48;
  uint uStack_40;
  byte bStack_2a;
  byte bStack_29;
  
  uVar9 = 0;
  uVar2 = param_3;
  if ((int)param_3 < 0) {
    uVar2 = param_3 + 0x1f;
  }
  iVar3 = (int)uVar2 >> 5;
  iVar1 = FUN_0c70266c(param_1,param_2[1] + 1 + iVar3);
  uVar2 = 0;
  uVar4 = -(param_3 & 0x1f) & 0x1f;
  uVar5 = -uVar4 | -uVar4 >> 8;
  iVar8 = iVar3 * 4;
  uVar6 = 0xb0573340;
LAB_0c6fed9e:
  while (uVar6 == 0x786b4aa9) {
    func_0x0c4c8980(*param_1,0,iVar8);
LAB_0c6fef90:
    uVar6 = 0x520bcbb2;
  }
  if (0x786b4aa9 < uVar6) {
    if (uVar6 == 0xb0573340) {
      uVar6 = 0xa7f60b7;
      if (iVar1 == 0) {
        uVar6 = 0x87a18231;
      }
    }
    else if (uVar6 < 0xb0573341) {
      if (uVar6 == 0x884f5d94) {
LAB_0c6fede6:
        uVar6 = 0xf669d3da;
      }
      else if (uVar6 < 0x884f5d95) {
        if (uVar6 == 0x86c1d070) {
          iStack_50 = *param_2;
          unaff_r8 = (int *)(*param_1 + iVar8);
          unaff_r7 = *(uint *)(iStack_50 + (param_2[1] + -1) * 4);
          unaff_r8[param_2[1]] = unaff_r7 >> uVar4 & uVar5;
          unaff_r5 = param_2[1];
          uVar2 = uVar5;
          uStack_48 = param_3 & 0x1f;
          uStack_40 = uVar4;
LAB_0c6fef1e:
          unaff_r5 = unaff_r5 + -1;
          uVar6 = 0x884f5d94;
        }
        else if (uVar6 == 0x87a18231) {
          uVar9 = 0;
          uVar6 = 0xd61f5f20;
        }
      }
      else if (uVar6 == 0x9b78ccb9) {
        uVar6 = 0x33936c86;
        if ((bStack_2a & 1) != 0) {
          uVar6 = 0x58afafd1;
        }
      }
      else if (uVar6 == 0xaeb7ffda) {
LAB_0c6fee84:
        uVar6 = 0xc7dc0e25;
      }
    }
    else {
      if (uVar6 == 0xd61f5f20) {
        return uVar9;
      }
      if (uVar6 < 0xd61f5f21) {
        if (uVar6 == 0xb079045c) {
          uVar6 = 0x62997ea0;
        }
        else if (uVar6 == 0xc7dc0e25) {
          uVar6 = unaff_r7 << (uStack_48 & 0xff);
          unaff_r7 = *(uint *)(iStack_50 + (unaff_r5 + -1) * 4);
          unaff_r8[unaff_r5] = unaff_r7 >> (uStack_40 & 0xff) & uVar2 | uVar6;
          uVar6 = 0x3a78fa9c;
        }
      }
      else {
        if (uVar6 == 0xdded40f3) goto LAB_0c6fede6;
        if (uVar6 == 0xf669d3da) {
          bStack_29 = 0 < unaff_r5;
          uVar6 = 0x4bc0724c;
        }
      }
    }
    goto LAB_0c6fed9e;
  }
  if (uVar6 == 0x57c6b1bc) {
    *unaff_r8 = unaff_r7 << (uStack_48 & 0xff);
  }
  else {
    if (0x57c6b1bc < uVar6) {
      if (uVar6 == 0x61b422e8) goto LAB_0c6fef1e;
      if (uVar6 < 0x61b422e9) {
        if (uVar6 == 0x58afafd1) goto LAB_0c6fef90;
        if (uVar6 == 0x5fa6cba4) {
          uVar6 = 0x33936c86;
        }
      }
      else if (uVar6 == 0x62997ea0) {
        iVar7 = iVar3;
        if (iVar3 != 0) {
          iVar7 = 1;
        }
        bStack_2a = (byte)iVar7;
        uVar6 = 0x9b78ccb9;
      }
      else if (uVar6 == 0x63f13a7e) {
        uVar6 = unaff_r7 << (uStack_48 & 0xff);
        unaff_r7 = *(uint *)(iStack_50 + (unaff_r5 + -1) * 4);
        unaff_r8[unaff_r5] = uVar2 & unaff_r7 >> (uStack_40 & 0xff) | uVar6;
        goto LAB_0c6fee84;
      }
      goto LAB_0c6fed9e;
    }
    if (uVar6 != 0x45a3746e) {
      if (uVar6 < 0x45a3746f) {
        if (uVar6 == 0x33936c86) {
          param_1[3] = param_2[3];
          uVar9 = 1;
          param_1[1] = param_2[1] + 1 + iVar3;
          uVar6 = 0xd61f5f20;
        }
        else if (uVar6 == 0x3a78fa9c) {
          uVar6 = 0x61b422e8;
        }
        else if (uVar6 == 0xa7f60b7) {
          if (param_2[1] == 0) {
            uVar6 = 0x45a3746e;
          }
          else {
            uVar6 = 0x86c1d070;
          }
        }
      }
      else if (uVar6 == 0x4bc0724c) {
        uVar6 = 0xaeb7ffda;
        if ((bStack_29 & 1) == 0) {
          uVar6 = 0x57c6b1bc;
        }
      }
      else if (uVar6 == 0x520bcbb2) {
        func_0x0c4c8980(*param_1,0,iVar8);
        uVar6 = 0x5fa6cba4;
      }
      goto LAB_0c6fed9e;
    }
    *(undefined4 *)(*param_1 + iVar8) = 0;
  }
  uVar6 = 0xb079045c;
  goto LAB_0c6fed9e;
}


