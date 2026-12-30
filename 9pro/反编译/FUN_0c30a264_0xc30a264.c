// FUN_0c30a264 @ 0xc30a264  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c30a264(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  
  FUN_0c06b0e8(1);
  FUN_0c06b0e8(3,0x2c6f3395);
  FUN_0c06b0e8(1,0x2c6f3260);
  FUN_0c06b0e8(1,0x2c6f33ac);
  FUN_0c06b0e8(1,0x2c6f33cf);
  puVar2 = (undefined4 *)FUN_0c071140(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c06b0e8(1,0x2c6f33e5,0xfffffff4);
    iVar8 = -0xc;
LAB_0c309e24:
    FUN_0c06b0e8(1,0x2c6f35ce,iVar8);
  }
  else {
    FUN_0c06b0e8(1,0x2c6f3413);
    FUN_0c45bc20(0x35);
    FUN_0c45bc20(0x33);
    wzpgUPdkovAeDCtl(10000);
    iVar10 = FUN_0c06eb54(2);
    if (iVar10 == 0) {
      uVar7 = 0x2c6f3425;
LAB_0c30a2b6:
      FUN_0c06b0e8(1,uVar7,0xffffffed);
      iVar8 = -0x13;
LAB_0c30a2c0:
      FUN_0c0707a4(puVar2);
      goto LAB_0c309e24;
    }
    piVar5 = (int *)FUN_0c06eb28();
    if (piVar5 == (int *)0x0) {
      uVar7 = 0x2c6f344e;
      goto LAB_0c30a2b6;
    }
    iVar8 = (**(code **)*piVar5)(piVar5,0x3d,3);
    if ((iVar8 < 0) || (iVar8 = (**(code **)*piVar5)(piVar5,1,3), iVar8 < 0)) {
      uVar7 = 0x2c6f347d;
LAB_0c30a2ea:
      FUN_0c06b0e8(1,uVar7,iVar8);
      goto LAB_0c30a2c0;
    }
    iVar8 = (**(code **)(*piVar5 + 8))(piVar5,0x3d,1);
    if (iVar8 < 0) {
      uVar7 = 0x2c6f34ad;
      goto LAB_0c30a2ea;
    }
    puVar2[5] = 0x3d;
    *puVar2 = 10000000;
    puVar2[6] = piVar5;
    puVar2[3] = iVar10;
    puVar2[4] = 0;
    puVar2[1] = 0;
    puVar2[2] = 1;
    puVar3 = (undefined4 *)FUN_0c071140(0x1e88);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6f34d5,0x2c6f459b);
      iVar8 = -0xc;
LAB_0c30a39e:
      FUN_0c06b0e8(3,0x2c6f35a2,0x2c6f4509,iVar8);
      goto LAB_0c30a2c0;
    }
    iVar10 = 0;
    puVar3[0x68] = puVar2;
    puVar4 = puVar3;
    puRam200b4998 = puVar3;
    do {
      *(char *)(puVar4 + 0xd) = (char)iVar10;
      iVar10 = iVar10 + 1;
      *puVar4 = 0x1a;
      puVar4[1] = 0x50;
      puVar4[9] = puVar3;
      puVar4[10] = 40000;
      puVar4[0xb] = 600000;
      puVar4[0xc] = 10000;
      puVar4[3] = 0x2c6f6784;
      puVar4 = puVar4 + 0xe;
    } while (iVar10 != 6);
    FUN_0c0589b0(1);
    iVar8 = __unm();
    if (iVar8 == 0) {
      piVar5 = *(int **)(puVar3[0x68] + 0x18);
      (**(code **)(*piVar5 + 8))(piVar5,*(undefined1 *)(puVar3[0x68] + 8),0);
      puVar4 = *(undefined4 **)(puVar3[0x68] + 0x18);
      iVar8 = (**(code **)*puVar4)(puVar4,*(undefined1 *)(puVar3[0x68] + 4),2);
      if (iVar8 < 0) {
        uVar7 = 3;
        uVar6 = 0x2c6f3518;
        goto LAB_0c30a402;
      }
      piVar5 = *(int **)(puVar3[0x68] + 0x18);
      iVar10 = (**(code **)(*piVar5 + 0x14))
                         (piVar5,*(undefined1 *)(puVar3[0x68] + 4),&UNK_0c0dc49d,puVar3);
      if (iVar10 == 0) {
        FUN_0c06b0e8(3,0x2c6f3539,0x2c6f459b,0xfffffffb);
        iVar8 = -5;
      }
      else {
        piVar5 = *(int **)(puVar3[0x68] + 0x18);
        iVar8 = (**(code **)(*piVar5 + 4))(piVar5,*(undefined1 *)(puVar3[0x68] + 4),2,0);
        if (-1 < iVar8) {
          uVar11 = 0;
LAB_0c30a49e:
          iVar8 = monkey_update_uinput_playback(puVar3 + uVar11 * 0xe,uVar11);
          uVar12 = uVar11 & 0xff;
          if (-1 < iVar8) goto LAB_0c30a4dc;
          FUN_0c06b0e8(3,0x2c6f3571,0x2c6f459b,uVar11);
          while (uVar12 != 0) {
            uVar12 = uVar12 - 1 & 0xff;
            print_stress_distribute(puVar3 + uVar12 * 0xe,uVar12);
          }
          goto LAB_0c30a48a;
        }
        FUN_0c06b0e8(3,0x2c6f3553,0x2c6f459b,iVar8);
LAB_0c30a48a:
        (**(code **)(**(int **)(puVar3[0x68] + 0x18) + 0x18))
                  (*(int **)(puVar3[0x68] + 0x18),&UNK_0c0dc49d);
      }
    }
    else {
      iVar8 = -iVar8;
      uVar7 = 4;
      uVar6 = 0x2c6f34f7;
LAB_0c30a402:
      FUN_0c06b0e8(uVar7,uVar6,0x2c6f459b,iVar8);
    }
    FUN_0c0707a4(puVar3);
    if (iVar8 < 0) goto LAB_0c30a39e;
  }
LAB_0c30a4e2:
  puVar2 = (undefined4 *)FUN_0c071140(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0c06b0e8(1,0x2c6f35f2,0xfffffff4);
    iVar8 = -0xc;
LAB_0c30a4fc:
    FUN_0c06b0e8(1,_FUN_0c30a618,iVar8);
  }
  else {
    FUN_0c06b0e8(1,0x2c6f3620);
    FUN_0c45bc20(0x35);
    FUN_0c45bc20(0x33);
    wzpgUPdkovAeDCtl(20000);
    iVar10 = FUN_0c06eb54(2);
    if (iVar10 == 0) {
      uVar7 = 0x2c6f3425;
LAB_0c30a534:
      FUN_0c06b0e8(1,uVar7,0xffffffed);
      iVar8 = -0x13;
LAB_0c30a53e:
      FUN_0c0707a4(puVar2);
      goto LAB_0c30a4fc;
    }
    piVar5 = (int *)FUN_0c06eb28();
    if (piVar5 == (int *)0x0) {
      uVar7 = 0x2c6f344e;
      goto LAB_0c30a534;
    }
    iVar8 = (**(code **)*piVar5)(piVar5,0x3d,3);
    uVar7 = _FUN_0c30a628;
    if ((iVar8 < 0) || (iVar8 = (**(code **)*piVar5)(piVar5,1,3), uVar7 = _FUN_0c30a628, iVar8 < 0))
    {
LAB_0c30a568:
      FUN_0c06b0e8(1,uVar7,iVar8);
      goto LAB_0c30a53e;
    }
    iVar8 = (**(code **)(*piVar5 + 8))(piVar5,0x3d,1);
    if (iVar8 < 0) {
      uVar7 = 0x2c6f34ad;
      goto LAB_0c30a568;
    }
    puVar2[5] = 0x3d;
    *puVar2 = 10000000;
    puVar2[6] = piVar5;
    puVar2[3] = iVar10;
    puVar2[4] = 0;
    puVar2[1] = 0;
    puVar2[2] = 1;
    puVar3 = (undefined4 *)FUN_0c071140(0x1080);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6f34d5,0x2c6f458b);
      iVar8 = -0xc;
LAB_0c30a5d2:
      FUN_0c06b0e8(3,0x2c6f3663,0x2c6f4521,iVar8);
      goto LAB_0c30a53e;
    }
    iVar10 = 0;
    puRam200b4858 = puVar3;
    puVar3[0x52] = puVar2;
    puVar4 = puVar3;
    do {
      *(char *)(puVar4 + 0xd) = (char)iVar10;
      iVar10 = iVar10 + 1;
      *puVar4 = 0x1a;
      puVar4[1] = 0x50;
      puVar4[9] = puVar3;
      puVar4[10] = 40000;
      puVar4[0xb] = 400000;
      puVar4[0xc] = 10000;
      puVar4[3] = 0x2c6f67ac;
      puVar4 = puVar4 + 0xf;
    } while (iVar10 != 4);
    piVar5 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar5 + 8))(piVar5,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    FUN_0c06e82c(100);
    piVar5 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar5 + 8))(piVar5,*(undefined1 *)(puRam200b4858[0x52] + 8),1);
    iVar8 = gattc_publish_miwear_event_connect();
    if (iVar8 == 0) {
      start_state_handle_event(2,1);
      puVar4 = *(undefined4 **)(puVar3[0x52] + 0x18);
      iVar8 = (**(code **)*puVar4)(puVar4,*(undefined1 *)(puVar3[0x52] + 4),1);
      if (iVar8 < 0) {
        FUN_0c06b0e8(3,_FUN_0c30a92c,0x2c6f458b,iVar8);
      }
      else {
        piVar5 = *(int **)(puVar3[0x52] + 0x18);
        iVar10 = (**(code **)(*piVar5 + 0x14))
                           (piVar5,*(undefined1 *)(puVar3[0x52] + 4),&UNK_0c0d2b59,puVar3);
        if (iVar10 == 0) {
          FUN_0c06b0e8(3,0x2c6f3539,0x2c6f458b,0xfffffffb);
          iVar8 = -5;
        }
        else {
          piVar5 = *(int **)(puVar3[0x52] + 0x18);
          iVar8 = (**(code **)(*piVar5 + 4))(piVar5,*(undefined1 *)(puVar3[0x52] + 4),2,0);
          if (-1 < iVar8) {
            uVar11 = 0;
LAB_0c30a76e:
            iVar8 = monkey_update_uinput_playback(puVar3 + uVar11 * 0xf,uVar11);
            uVar12 = uVar11 & 0xff;
            if (-1 < iVar8) goto LAB_0c30a7ac;
            FUN_0c06b0e8(3,0x2c6f3632,0x2c6f458b,uVar11);
            while (uVar12 != 0) {
              uVar12 = uVar12 - 1 & 0xff;
              print_stress_distribute(puVar3 + uVar12 * 0xf,uVar12);
            }
            goto LAB_0c30a75a;
          }
          FUN_0c06b0e8(3,0x2c6f3553,0x2c6f458b,iVar8);
LAB_0c30a75a:
          (**(code **)(**(int **)(puVar3[0x52] + 0x18) + 0x18))
                    (*(int **)(puVar3[0x52] + 0x18),&UNK_0c0d2b59);
        }
      }
    }
    else {
      iVar8 = -iVar8;
      FUN_0c06b0e8(3,0x2c6f34f7,0x2c6f458b,iVar8);
      piVar5 = *(int **)(puRam200b4858[0x52] + 0x18);
      (**(code **)(*piVar5 + 8))(piVar5,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    }
    FUN_0c0707a4(puVar3);
    if (iVar8 < 0) goto LAB_0c30a5d2;
  }
LAB_0c30a7b2:
  piVar5 = (int *)FUN_0c0711f4(0x2c);
  if (piVar5 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c6f36b3);
    iVar10 = -0xc;
  }
  else {
    iVar10 = FUN_0c06ea68(6);
    if (iVar10 == 0) {
      uVar7 = 0x2c6f36d0;
    }
    else {
      puVar2 = (undefined4 *)FUN_0c06eb28();
      if (puVar2 != (undefined4 *)0x0) {
        *(undefined1 *)(piVar5 + 2) = 0x28;
        *piVar5 = iVar10;
        piVar5[1] = (int)puVar2;
        piVar5[3] = 400000;
        piVar5[7] = 0x46;
        piVar5[8] = 0x44;
        piVar5[9] = 0x45;
        piVar5[10] = 0x47;
        (**(code **)*puVar2)(puVar2,0x39,3);
        (**(code **)(*(int *)piVar5[1] + 8))((int *)piVar5[1],0x39,1);
        (*(code *)**(undefined4 **)piVar5[1])((undefined4 *)piVar5[1],(char)piVar5[8],3);
        (*(code *)**(undefined4 **)piVar5[1])((undefined4 *)piVar5[1],(char)piVar5[7],2);
        (*(code *)**(undefined4 **)piVar5[1])((undefined4 *)piVar5[1],(char)piVar5[9],3);
        (*(code *)**(undefined4 **)piVar5[1])((undefined4 *)piVar5[1],(char)piVar5[10],0);
        bVar9 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar7 = getBasePriority();
          bVar9 = (byte)uVar7;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(*(int *)piVar5[1] + 0x14))
                  ((int *)piVar5[1],(char)piVar5[7],&UNK_0c19f9bd,piVar5);
        (**(code **)(*(int *)piVar5[1] + 4))((int *)piVar5[1],(char)piVar5[7],2,0);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar9);
        }
        (**(code **)(*(int *)piVar5[1] + 8))((int *)piVar5[1],(char)piVar5[8],0);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar5[1] + 8))((int *)piVar5[1],(char)piVar5[9],1);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar5[1] + 8))((int *)piVar5[1],(char)piVar5[9],0);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar5[1] + 8))((int *)piVar5[1],(char)piVar5[9],1);
        wzpgUPdkovAeDCtl(20000);
        iVar10 = FUN_0c4703f0(0x2c64ffc8,0x2c6f6824,piVar5);
        if (iVar10 == 0) {
          return;
        }
        FUN_0c06b0e8(3,_FUN_0c30a95c,iVar10);
        FUN_0c0707a4(piVar5);
        if (-1 < iVar10) {
          return;
        }
        FUN_0c06b0e8(3,0x2c6f36f0);
        goto FUN_0c30a7c8;
      }
      uVar7 = 0x2c6f29f7;
    }
    FUN_0c06b0e8(3,uVar7);
    FUN_0c0707a4(piVar5);
    iVar10 = -0x13;
  }
FUN_0c30a7c8:
  FUN_0c06b0e8(1,0x2c6f3710,iVar10);
  return;
LAB_0c30a4dc:
  uVar11 = uVar11 + 1;
  if (uVar11 == 6) goto LAB_0c30a4e2;
  goto LAB_0c30a49e;
LAB_0c30a7ac:
  uVar11 = uVar11 + 1;
  if (uVar11 == 4) goto LAB_0c30a7b2;
  goto LAB_0c30a76e;
}


