// FUN_0c30a628 @ 0xc30a628  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c30a628(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  byte bVar6;
  int unaff_r5;
  uint uVar7;
  undefined4 unaff_r8;
  uint uVar8;
  
  iVar5 = unaff_r4 + 0x12a;
  param_1[0x1e] = iVar5;
  puRam200b4858 = param_1;
  param_1[0x52] = unaff_r8;
  do {
    *(char *)(param_1 + 0xd) = (char)iVar5;
    iVar5 = iVar5 + 1;
    *param_1 = 0x1a;
    param_1[1] = 0x50;
    param_1[9] = unaff_r5;
    param_1[10] = 40000;
    param_1[0xb] = 400000;
    param_1[0xc] = 10000;
    param_1[3] = 0x2c6f67ac;
    param_1 = param_1 + 0xf;
  } while (iVar5 != 4);
  piVar2 = *(int **)(puRam200b4858[0x52] + 0x18);
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
  FUN_0c06e82c(100);
  piVar2 = *(int **)(puRam200b4858[0x52] + 0x18);
  (**(code **)(*piVar2 + 8))(piVar2,*(undefined1 *)(puRam200b4858[0x52] + 8),1);
  iVar5 = gattc_publish_miwear_event_connect();
  if (iVar5 == 0) {
    start_state_handle_event(2,1);
    puVar3 = *(undefined4 **)(*(int *)(unaff_r5 + 0x148) + 0x18);
    iVar5 = (**(code **)*puVar3)(puVar3,*(undefined1 *)(*(int *)(unaff_r5 + 0x148) + 4),1);
    if (iVar5 < 0) {
      FUN_0c06b0e8(3,_FUN_0c30a92c,0x2c6f458b,iVar5);
    }
    else {
      piVar2 = *(int **)(*(int *)(unaff_r5 + 0x148) + 0x18);
      iVar5 = (**(code **)(*piVar2 + 0x14))
                        (piVar2,*(undefined1 *)(*(int *)(unaff_r5 + 0x148) + 4),&UNK_0c0d2b59);
      if (iVar5 == 0) {
        FUN_0c06b0e8(3,0x2c6f3539,0x2c6f458b,0xfffffffb);
        iVar5 = -5;
      }
      else {
        piVar2 = *(int **)(*(int *)(unaff_r5 + 0x148) + 0x18);
        iVar5 = (**(code **)(*piVar2 + 4))
                          (piVar2,*(undefined1 *)(*(int *)(unaff_r5 + 0x148) + 4),2,0);
        if (-1 < iVar5) {
          uVar7 = 0;
LAB_0c30a76e:
          iVar5 = monkey_update_uinput_playback(uVar7 * 0x3c + unaff_r5,uVar7);
          uVar8 = uVar7 & 0xff;
          if (-1 < iVar5) goto LAB_0c30a7ac;
          FUN_0c06b0e8(3,0x2c6f3632,0x2c6f458b,uVar7);
          while (uVar8 != 0) {
            uVar8 = uVar8 - 1 & 0xff;
            print_stress_distribute(unaff_r5 + uVar8 * 0x3c,uVar8);
          }
          goto LAB_0c30a75a;
        }
        FUN_0c06b0e8(3,0x2c6f3553,0x2c6f458b,iVar5);
LAB_0c30a75a:
        piVar2 = *(int **)(*(int *)(unaff_r5 + 0x148) + 0x18);
        (**(code **)(*piVar2 + 0x18))(piVar2,&UNK_0c0d2b59);
      }
    }
  }
  else {
    iVar5 = -iVar5;
    FUN_0c06b0e8(3,0x2c6f34f7,0x2c6f458b,iVar5);
    piVar2 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar2 + 8))(piVar2,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
  }
  FUN_0c0707a4();
  if (iVar5 < 0) {
    FUN_0c06b0e8(3,0x2c6f3663,0x2c6f4521,iVar5);
    FUN_0c0707a4();
    FUN_0c06b0e8(1,_FUN_0c30a618,iVar5);
  }
LAB_0c30a7b2:
  piVar2 = (int *)FUN_0c0711f4(0x2c);
  if (piVar2 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c6f36b3);
    iVar5 = -0xc;
  }
  else {
    iVar5 = FUN_0c06ea68(6);
    if (iVar5 == 0) {
      uVar4 = 0x2c6f36d0;
    }
    else {
      puVar3 = (undefined4 *)FUN_0c06eb28();
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined1 *)(piVar2 + 2) = 0x28;
        *piVar2 = iVar5;
        piVar2[1] = (int)puVar3;
        piVar2[3] = 400000;
        piVar2[7] = 0x46;
        piVar2[8] = 0x44;
        piVar2[9] = 0x45;
        piVar2[10] = 0x47;
        (**(code **)*puVar3)(puVar3,0x39,3);
        (**(code **)(*(int *)piVar2[1] + 8))((int *)piVar2[1],0x39,1);
        (*(code *)**(undefined4 **)piVar2[1])((undefined4 *)piVar2[1],(char)piVar2[8],3);
        (*(code *)**(undefined4 **)piVar2[1])((undefined4 *)piVar2[1],(char)piVar2[7],2);
        (*(code *)**(undefined4 **)piVar2[1])((undefined4 *)piVar2[1],(char)piVar2[9],3);
        (*(code *)**(undefined4 **)piVar2[1])((undefined4 *)piVar2[1],(char)piVar2[10],0);
        bVar6 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar4 = getBasePriority();
          bVar6 = (byte)uVar4;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(*(int *)piVar2[1] + 0x14))
                  ((int *)piVar2[1],(char)piVar2[7],&UNK_0c19f9bd,piVar2);
        (**(code **)(*(int *)piVar2[1] + 4))((int *)piVar2[1],(char)piVar2[7],2,0);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar6);
        }
        (**(code **)(*(int *)piVar2[1] + 8))((int *)piVar2[1],(char)piVar2[8],0);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar2[1] + 8))((int *)piVar2[1],(char)piVar2[9],1);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar2[1] + 8))((int *)piVar2[1],(char)piVar2[9],0);
        wzpgUPdkovAeDCtl(20000);
        (**(code **)(*(int *)piVar2[1] + 8))((int *)piVar2[1],(char)piVar2[9],1);
        wzpgUPdkovAeDCtl(20000);
        iVar5 = FUN_0c4703f0(0x2c64ffc8,0x2c6f6824,piVar2);
        if (iVar5 == 0) {
          return;
        }
        FUN_0c06b0e8(3,_FUN_0c30a95c,iVar5);
        FUN_0c0707a4(piVar2);
        if (-1 < iVar5) {
          return;
        }
        FUN_0c06b0e8(3,0x2c6f36f0);
        goto FUN_0c30a7c8;
      }
      uVar4 = 0x2c6f29f7;
    }
    FUN_0c06b0e8(3,uVar4);
    FUN_0c0707a4(piVar2);
    iVar5 = -0x13;
  }
FUN_0c30a7c8:
  FUN_0c06b0e8(1,0x2c6f3710,iVar5);
  return;
LAB_0c30a7ac:
  uVar7 = uVar7 + 1;
  if (uVar7 == 4) goto LAB_0c30a7b2;
  goto LAB_0c30a76e;
}


