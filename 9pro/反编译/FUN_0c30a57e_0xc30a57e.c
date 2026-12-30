// FUN_0c30a57e @ 0xc30a57e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c30a57e(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_r4;
  byte bVar6;
  int *unaff_r5;
  int iVar7;
  undefined4 unaff_r6;
  uint uVar8;
  undefined4 *unaff_r8;
  uint uVar9;
  char in_NG;
  char in_OV;
  
  uVar5 = _FUN_0c30a628;
  if (in_NG == in_OV) {
    unaff_r4 = (**(code **)(*unaff_r5 + 8))();
    if (unaff_r4 < 0) {
      uVar5 = 0x2c6f34ad;
      goto LAB_0c30a568;
    }
    unaff_r8[5] = 0x3d;
    *unaff_r8 = 10000000;
    unaff_r8[6] = unaff_r5;
    unaff_r8[3] = unaff_r6;
    unaff_r8[4] = 0;
    unaff_r8[1] = 0;
    unaff_r8[2] = 1;
    puVar4 = (undefined4 *)FUN_0c071140(0x1080);
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c06b0e8(3,0x2c6f34d5,0x2c6f458b);
      unaff_r4 = -0xc;
LAB_0c30a5d2:
      FUN_0c06b0e8(3,0x2c6f3663,0x2c6f4521,unaff_r4);
      goto LAB_0c30a4fc;
    }
    iVar7 = 0;
    puRam200b4858 = puVar4;
    puVar4[0x52] = unaff_r8;
    puVar2 = puVar4;
    do {
      *(char *)(puVar2 + 0xd) = (char)iVar7;
      iVar7 = iVar7 + 1;
      *puVar2 = 0x1a;
      puVar2[1] = 0x50;
      puVar2[9] = puVar4;
      puVar2[10] = 40000;
      puVar2[0xb] = 400000;
      puVar2[0xc] = 10000;
      puVar2[3] = 0x2c6f67ac;
      puVar2 = puVar2 + 0xf;
    } while (iVar7 != 4);
    piVar3 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    FUN_0c06e82c(100);
    piVar3 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(puRam200b4858[0x52] + 8),1);
    iVar7 = gattc_publish_miwear_event_connect();
    if (iVar7 == 0) {
      start_state_handle_event(2,1);
      puVar2 = *(undefined4 **)(puVar4[0x52] + 0x18);
      unaff_r4 = (**(code **)*puVar2)(puVar2,*(undefined1 *)(puVar4[0x52] + 4),1);
      if (unaff_r4 < 0) {
        FUN_0c06b0e8(3,_FUN_0c30a92c,0x2c6f458b,unaff_r4);
      }
      else {
        piVar3 = *(int **)(puVar4[0x52] + 0x18);
        iVar7 = (**(code **)(*piVar3 + 0x14))
                          (piVar3,*(undefined1 *)(puVar4[0x52] + 4),&UNK_0c0d2b59,puVar4);
        if (iVar7 == 0) {
          FUN_0c06b0e8(3,0x2c6f3539,0x2c6f458b,0xfffffffb);
          unaff_r4 = -5;
        }
        else {
          piVar3 = *(int **)(puVar4[0x52] + 0x18);
          unaff_r4 = (**(code **)(*piVar3 + 4))(piVar3,*(undefined1 *)(puVar4[0x52] + 4),2,0);
          if (-1 < unaff_r4) {
            uVar8 = 0;
LAB_0c30a76e:
            unaff_r4 = monkey_update_uinput_playback(puVar4 + uVar8 * 0xf,uVar8);
            uVar9 = uVar8 & 0xff;
            if (-1 < unaff_r4) goto LAB_0c30a7ac;
            FUN_0c06b0e8(3,0x2c6f3632,0x2c6f458b,uVar8);
            while (uVar9 != 0) {
              uVar9 = uVar9 - 1 & 0xff;
              print_stress_distribute(puVar4 + uVar9 * 0xf,uVar9);
            }
            goto LAB_0c30a75a;
          }
          FUN_0c06b0e8(3,0x2c6f3553,0x2c6f458b,unaff_r4);
LAB_0c30a75a:
          (**(code **)(**(int **)(puVar4[0x52] + 0x18) + 0x18))
                    (*(int **)(puVar4[0x52] + 0x18),&UNK_0c0d2b59);
        }
      }
    }
    else {
      unaff_r4 = -iVar7;
      FUN_0c06b0e8(3,0x2c6f34f7,0x2c6f458b,unaff_r4);
      piVar3 = *(int **)(puRam200b4858[0x52] + 0x18);
      (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    }
    FUN_0c0707a4(puVar4);
    if (unaff_r4 < 0) goto LAB_0c30a5d2;
  }
  else {
LAB_0c30a568:
    FUN_0c06b0e8(1,uVar5);
LAB_0c30a4fc:
    FUN_0c0707a4();
    FUN_0c06b0e8(1,_FUN_0c30a618,unaff_r4);
  }
LAB_0c30a7b2:
  piVar3 = (int *)FUN_0c0711f4(0x2c);
  if (piVar3 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c6f36b3);
    iVar7 = -0xc;
  }
  else {
    iVar7 = FUN_0c06ea68(6);
    if (iVar7 == 0) {
      uVar5 = 0x2c6f36d0;
    }
    else {
      puVar4 = (undefined4 *)FUN_0c06eb28();
      if (puVar4 != (undefined4 *)0x0) {
        *(undefined1 *)(piVar3 + 2) = 0x28;
        *piVar3 = iVar7;
        piVar3[1] = (int)puVar4;
        piVar3[3] = 400000;
        piVar3[7] = 0x46;
        piVar3[8] = 0x44;
        piVar3[9] = 0x45;
        piVar3[10] = 0x47;
        (**(code **)*puVar4)(puVar4,0x39,3);
        (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],0x39,1);
        (*(code *)**(undefined4 **)piVar3[1])((undefined4 *)piVar3[1],(char)piVar3[8],3);
        (*(code *)**(undefined4 **)piVar3[1])((undefined4 *)piVar3[1],(char)piVar3[7],2);
        (*(code *)**(undefined4 **)piVar3[1])((undefined4 *)piVar3[1],(char)piVar3[9],3);
        (*(code *)**(undefined4 **)piVar3[1])((undefined4 *)piVar3[1],(char)piVar3[10],0);
        bVar6 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getBasePriority();
          bVar6 = (byte)uVar5;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(*(int *)piVar3[1] + 0x14))
                  ((int *)piVar3[1],(char)piVar3[7],&UNK_0c19f9bd,piVar3);
        (**(code **)(*(int *)piVar3[1] + 4))((int *)piVar3[1],(char)piVar3[7],2,0);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar6);
        }
        (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[8],0);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[9],1);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[9],0);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[9],1);
        wzpgUPdkovAeDCtl(20000);
        iVar7 = FUN_0c4703f0(0x2c64ffc8,0x2c6f6824,piVar3);
        if (iVar7 == 0) {
          return;
        }
        FUN_0c06b0e8(3,_FUN_0c30a95c,iVar7);
        FUN_0c0707a4(piVar3);
        if (-1 < iVar7) {
          return;
        }
        FUN_0c06b0e8(3,0x2c6f36f0);
        goto FUN_0c30a7c8;
      }
      uVar5 = 0x2c6f29f7;
    }
    FUN_0c06b0e8(3,uVar5);
    FUN_0c0707a4(piVar3);
    iVar7 = -0x13;
  }
FUN_0c30a7c8:
  FUN_0c06b0e8(1,0x2c6f3710,iVar7);
  return;
LAB_0c30a7ac:
  uVar8 = uVar8 + 1;
  if (uVar8 == 4) goto LAB_0c30a7b2;
  goto LAB_0c30a76e;
}


