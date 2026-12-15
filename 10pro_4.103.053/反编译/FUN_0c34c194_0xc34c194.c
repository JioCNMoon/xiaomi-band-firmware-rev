// FUN_0c34c194 @ 0xc34c194  (thumb)

void FUN_0c34c194(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c278dfc(param_1,&uStack_24);
  if (iVar1 != 0) goto LAB_0c34c1d0;
  if ((param_2 & 0xc) != 0) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfac40,0x2cd9fb14,param_2);
    }
    goto LAB_0c34c1d0;
  }
  if (-1 < (int)(param_2 << 0x1f)) {
    if (-1 < (int)(param_2 << 0x1e)) {
      return;
    }
    FUN_0c34c004(param_3);
    return;
  }
  puVar7 = *(uint **)(param_3 + 0x48);
  iVar1 = FUN_0ca5ce20(uStack_24,*(int *)(param_3 + 0x44) + (int)puVar7,
                       0x2dc - *(int *)(param_3 + 0x44),0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfac6c,0x2cd9faf8);
    }
    goto LAB_0c34c1d0;
  }
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    if (*piVar2 == 4) {
      return;
    }
    piVar2 = (int *)FUN_0ca40254();
    if (*piVar2 == 0xb) {
      return;
    }
    iVar3 = FUN_0c367338(3);
    if (iVar3 != 0) {
      puVar4 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cbfaca4,0x2cd9faf8,iVar1,*puVar4);
    }
    goto LAB_0c34c1d0;
  }
  uVar5 = *(int *)(param_3 + 0x44) + iVar1;
  if (uVar5 < 0x2dc) {
    *(uint *)(param_3 + 0x44) = uVar5;
    return;
  }
  *(undefined4 *)(param_3 + 0x44) = 0;
  uVar6 = *puVar7;
  uVar5 = uVar6;
  if (0x1fffe < uVar6) {
    if (uVar6 < 0x6ffff) {
      if (uVar6 < 0x60001) {
        if (uVar6 < 0x4ffff) {
          if (0x40000 < uVar6) goto LAB_0c34c3ae;
          if (uVar6 < 0x2ffff) {
            if (0x20000 < uVar6) goto LAB_0c34c294;
          }
          else {
            uVar5 = uVar6 - 0x30001;
            if (uVar6 - 0x30001 < 0xfffe) goto code_r0x0c34c3a0;
          }
        }
        else {
          uVar5 = uVar6 - 0x50001;
          if (uVar6 - 0x50001 < 0xfffe) {
LAB_0c34c3d8:
            FUN_0c3504b0(param_1,uStack_24,param_3,puVar7);
            goto LAB_0c34c246;
          }
        }
        goto LAB_0c34c32a;
      }
LAB_0c34c384:
      FUN_0c350a5c(param_1,uStack_24,param_3,puVar7);
    }
    else if (uVar6 < 0x19ffff) {
      if (uVar6 < 0x190001) {
        if (0x16fffe < uVar6) goto LAB_0c34c340;
        if (0x160000 < uVar6) goto code_r0x0c34c376;
        goto LAB_0c34c32a;
      }
LAB_0c34c3c4:
      FUN_0c34f080(param_1,uStack_24,param_3,puVar7);
    }
    else {
      uVar5 = uVar6 - 0x1a0001;
      if (0xfffd < uVar5) goto LAB_0c34c32a;
LAB_0c34c3f4:
      FUN_0c34fdb8(param_1,uStack_24,param_3,puVar7);
    }
    goto LAB_0c34c246;
  }
  if (0x10000 < uVar6) {
LAB_0c34c23a:
    FUN_0c34cd28(param_1,uStack_24,param_3,puVar7);
    goto LAB_0c34c246;
  }
  if (uVar6 < 0x102) {
    if (uVar6 < 0xcf) {
      if (uVar6 < 0x7a) {
        if (0x54 < uVar6) {
LAB_0c34c294:
          FUN_0c34c55c(param_1,uStack_24,param_3,puVar7);
          goto LAB_0c34c246;
        }
        if (uVar6 < 0x42) {
          if (0x16 < uVar6) goto LAB_0c34c23a;
        }
        else {
          uVar5 = uVar6 - 0x44;
          if (uVar6 - 0x44 < 4) goto LAB_0c34c3d8;
        }
      }
      else if (uVar6 < 0x8d) {
        if (0x7b < uVar6) goto LAB_0c34c3c4;
      }
      else {
        uVar5 = uVar6 - 0x8f;
        if (uVar5 < 0xe) goto LAB_0c34c3f4;
      }
      goto LAB_0c34c32a;
    }
    uVar5 = uVar6 - 0xcf;
    switch(uVar6) {
    case 0xcf:
    case 0xd0:
    case 0xd1:
    case 0xd2:
    case 0xd3:
    case 0xd4:
    case 0xd5:
    case 0xd6:
    case 0xd7:
    case 0xd8:
      goto code_r0x0c34c34e;
    default:
      goto LAB_0c34c32a;
    case 0xe2:
    case 0xe3:
    case 0xe4:
    case 0xe5:
LAB_0c34c3ae:
      FUN_0c350cf4(param_1,uStack_24,param_3,puVar7);
      break;
    case 0xe8:
    case 0xe9:
    case 0xea:
    case 0xeb:
    case 0xec:
code_r0x0c34c3a0:
      FUN_0c34b484(param_1,uStack_24,param_3,puVar7);
      break;
    case 0xf5:
    case 0xf6:
    case 0xf7:
    case 0xf8:
    case 0xf9:
      goto LAB_0c34c384;
    case 0xfc:
    case 0xfd:
    case 0xfe:
    case 0xff:
    case 0x100:
    case 0x101:
code_r0x0c34c376:
      FUN_0c34db58(param_1,uStack_24,param_3,puVar7);
    }
  }
  else {
LAB_0c34c32a:
    do {
      iVar1 = FUN_0c367338(3);
      uVar6 = uVar5;
      if (iVar1 != 0) {
        puVar7 = (uint *)*puVar7;
        uVar6 = 0x2cd9faf8;
        FUN_0ca4ef40(3,0,0x2cbface4,0x2cd9faf8,puVar7);
      }
      FUN_0ca3dfe4(0x2cbfad18,0x110,0);
LAB_0c34c340:
      uVar5 = uVar6 - 0x170001;
    } while (0xfffd < uVar6 - 0x170001);
code_r0x0c34c34e:
    FUN_0c34e300(param_1,uStack_24,param_3,puVar7);
  }
LAB_0c34c246:
  iVar1 = FUN_0c34c0e0(param_3,puVar7,*puVar7);
  if (iVar1 == 0) {
    return;
  }
LAB_0c34c1d0:
  FUN_0c34bfa4(param_3);
  return;
}


