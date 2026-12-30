// FUN_0c30a574 @ 0xc30a574  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c30a574(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *in_r3;
  byte bVar7;
  int *unaff_r5;
  undefined4 unaff_r6;
  uint uVar8;
  undefined4 *unaff_r8;
  uint uVar9;
  
  iVar2 = (*(code *)*in_r3)();
  uVar6 = _FUN_0c30a628;
  if (iVar2 < 0) {
LAB_0c30a568:
    FUN_0c06b0e8(1,uVar6,iVar2);
LAB_0c30a4fc:
    FUN_0c0707a4();
    FUN_0c06b0e8(1,_FUN_0c30a618,iVar2);
  }
  else {
    iVar2 = (**(code **)(*unaff_r5 + 8))();
    if (iVar2 < 0) {
      uVar6 = 0x2c6f34ad;
      goto LAB_0c30a568;
    }
    unaff_r8[5] = 0x3d;
    *unaff_r8 = 10000000;
    unaff_r8[6] = unaff_r5;
    unaff_r8[3] = unaff_r6;
    unaff_r8[4] = 0;
    unaff_r8[1] = 0;
    unaff_r8[2] = 1;
    puVar5 = (undefined4 *)FUN_0c071140(0x1080);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6f34d5,0x2c6f458b);
      iVar2 = -0xc;
LAB_0c30a5d2:
      FUN_0c06b0e8(3,0x2c6f3663,0x2c6f4521,iVar2);
      goto LAB_0c30a4fc;
    }
    iVar2 = 0;
    puRam200b4858 = puVar5;
    puVar5[0x52] = unaff_r8;
    puVar3 = puVar5;
    do {
      *(char *)(puVar3 + 0xd) = (char)iVar2;
      iVar2 = iVar2 + 1;
      *puVar3 = 0x1a;
      puVar3[1] = 0x50;
      puVar3[9] = puVar5;
      puVar3[10] = 40000;
      puVar3[0xb] = 400000;
      puVar3[0xc] = 10000;
      puVar3[3] = 0x2c6f67ac;
      puVar3 = puVar3 + 0xf;
    } while (iVar2 != 4);
    piVar4 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar4 + 8))(piVar4,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    FUN_0c06e82c(100);
    piVar4 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar4 + 8))(piVar4,*(undefined1 *)(puRam200b4858[0x52] + 8),1);
    iVar2 = gattc_publish_miwear_event_connect();
    if (iVar2 == 0) {
      start_state_handle_event(2,1);
      puVar3 = *(undefined4 **)(puVar5[0x52] + 0x18);
      iVar2 = (**(code **)*puVar3)(puVar3,*(undefined1 *)(puVar5[0x52] + 4),1);
      if (iVar2 < 0) {
        FUN_0c06b0e8(3,_FUN_0c30a92c,0x2c6f458b,iVar2);
      }
      else {
        piVar4 = *(int **)(puVar5[0x52] + 0x18);
        iVar2 = (**(code **)(*piVar4 + 0x14))
                          (piVar4,*(undefined1 *)(puVar5[0x52] + 4),&UNK_0c0d2b59,puVar5);
        if (iVar2 == 0) {
          FUN_0c06b0e8(3,0x2c6f3539,0x2c6f458b,0xfffffffb);
          iVar2 = -5;
        }
        else {
          piVar4 = *(int **)(puVar5[0x52] + 0x18);
          iVar2 = (**(code **)(*piVar4 + 4))(piVar4,*(undefined1 *)(puVar5[0x52] + 4),2,0);
          if (-1 < iVar2) {
            uVar8 = 0;
LAB_0c30a76e:
            iVar2 = monkey_update_uinput_playback(puVar5 + uVar8 * 0xf,uVar8);
            uVar9 = uVar8 & 0xff;
            if (-1 < iVar2) goto LAB_0c30a7ac;
            FUN_0c06b0e8(3,0x2c6f3632,0x2c6f458b,uVar8);
            while (uVar9 != 0) {
              uVar9 = uVar9 - 1 & 0xff;
              print_stress_distribute(puVar5 + uVar9 * 0xf,uVar9);
            }
            goto LAB_0c30a75a;
          }
          FUN_0c06b0e8(3,0x2c6f3553,0x2c6f458b,iVar2);
LAB_0c30a75a:
          (**(code **)(**(int **)(puVar5[0x52] + 0x18) + 0x18))
                    (*(int **)(puVar5[0x52] + 0x18),&UNK_0c0d2b59);
        }
      }
    }
    else {
      iVar2 = -iVar2;
      FUN_0c06b0e8(3,0x2c6f34f7,0x2c6f458b,iVar2);
      piVar4 = *(int **)(puRam200b4858[0x52] + 0x18);
      (**(code **)(*piVar4 + 8))(piVar4,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    }
    FUN_0c0707a4(puVar5);
    if (iVar2 < 0) goto LAB_0c30a5d2;
  }
LAB_0c30a7b2:
  piVar4 = (int *)FUN_0c0711f4(0x2c);
  if (piVar4 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c6f36b3);
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_0c06ea68(6);
    if (iVar2 == 0) {
      uVar6 = 0x2c6f36d0;
    }
    else {
      puVar5 = (undefined4 *)FUN_0c06eb28();
      if (puVar5 != (undefined4 *)0x0) {
        *(undefined1 *)(piVar4 + 2) = 0x28;
        *piVar4 = iVar2;
        piVar4[1] = (int)puVar5;
        piVar4[3] = 400000;
        piVar4[7] = 0x46;
        piVar4[8] = 0x44;
        piVar4[9] = 0x45;
        piVar4[10] = 0x47;
        (**(code **)*puVar5)(puVar5,0x39,3);
        (**(code **)(*(int *)piVar4[1] + 8))((int *)piVar4[1],0x39,1);
        (*(code *)**(undefined4 **)piVar4[1])((undefined4 *)piVar4[1],(char)piVar4[8],3);
        (*(code *)**(undefined4 **)piVar4[1])((undefined4 *)piVar4[1],(char)piVar4[7],2);
        (*(code *)**(undefined4 **)piVar4[1])((undefined4 *)piVar4[1],(char)piVar4[9],3);
        (*(code *)**(undefined4 **)piVar4[1])((undefined4 *)piVar4[1],(char)piVar4[10],0);
        bVar7 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar6 = getBasePriority();
          bVar7 = (byte)uVar6;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(*(int *)piVar4[1] + 0x14))
                  ((int *)piVar4[1],(char)piVar4[7],&UNK_0c19f9bd,piVar4);
        (**(code **)(*(int *)piVar4[1] + 4))((int *)piVar4[1],(char)piVar4[7],2,0);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar7);
        }
        (**(code **)(*(int *)piVar4[1] + 8))((int *)piVar4[1],(char)piVar4[8],0);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar4[1] + 8))((int *)piVar4[1],(char)piVar4[9],1);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar4[1] + 8))((int *)piVar4[1],(char)piVar4[9],0);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar4[1] + 8))((int *)piVar4[1],(char)piVar4[9],1);
        wzpgUPdkovAeDCtl(20000);
        iVar2 = FUN_0c4703f0(0x2c64ffc8,0x2c6f6824,piVar4);
        if (iVar2 == 0) {
          return;
        }
        FUN_0c06b0e8(3,_FUN_0c30a95c,iVar2);
        FUN_0c0707a4(piVar4);
        if (-1 < iVar2) {
          return;
        }
        FUN_0c06b0e8(3,0x2c6f36f0);
        goto FUN_0c30a7c8;
      }
      uVar6 = 0x2c6f29f7;
    }
    FUN_0c06b0e8(3,uVar6);
    FUN_0c0707a4(piVar4);
    iVar2 = -0x13;
  }
FUN_0c30a7c8:
  FUN_0c06b0e8(1,0x2c6f3710,iVar2);
  return;
LAB_0c30a7ac:
  uVar8 = uVar8 + 1;
  if (uVar8 == 4) goto LAB_0c30a7b2;
  goto LAB_0c30a76e;
}


