// refresh_timer @ 0xc1c65d0  (thumb)

void refresh_timer(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  short sStack_74;
  short sStack_72;
  undefined1 auStack_70 [3];
  undefined1 uStack_6d;
  int iStack_6c;
  undefined1 uStack_63;
  int iStack_54;
  undefined1 uStack_48;
  
  piVar6 = *(int **)(*piRam200bf4a4 + 0xc);
  if ((*piVar6 != 0) && (piVar6[1] == 0)) {
    do {
      iVar5 = *piRam200bf4a4;
      do {
        if (piVar6[4] == 0) {
          if ((int)((uint)*(byte *)(iVar5 + 0x10) << 0x19) < 0) {
            uVar2 = *(undefined4 *)(*(int *)(iVar5 + 0xc) + 8);
            if (*(code **)(iVar5 + 0x20) == (code *)0x0) {
              func_0x0c066740(uVar2,*(int *)(*(int *)(iVar5 + 0xc) + 0xc) << 2);
            }
            else {
              (**(code **)(iVar5 + 0x20))(iVar5,uVar2);
            }
          }
          goto LAB_0c1c660c;
        }
      } while (*(code **)(iVar5 + 0x28) == (code *)0x0);
      (**(code **)(iVar5 + 0x28))(iVar5);
    } while( true );
  }
LAB_0c1c660c:
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = FUN_0c1b9b68(piRam200bf4a4);
  iVar5 = sync_data_timeout_cb(uVar7,uVar2);
  if (piRam200bf4a4[5] == 0) {
    iVar3 = 0;
    piVar6 = piRam200bf4a4;
    iVar4 = iVar5;
joined_r0x0c1c678a:
    piRam200bf4a4 = piVar6;
    if (iVar4 == 0) {
      sVar1 = func_0x0c1d78fc(piVar6);
      sStack_72 = func_0x0c1d7920(piVar6);
      uStack_78 = 0;
      sStack_74 = sVar1 + -1;
      sStack_72 = sStack_72 + -1;
      if (*(int *)(param_1 + 0x30) == 0) {
        if (piVar6[0xc] == 0) {
          long_label(auStack_70);
          iStack_6c = piRam200bf4a4[0xb];
          uStack_6d = *(undefined1 *)((int)piRam200bf4a4 + 0x29);
          inquire_list_num(param_1,auStack_70,*(undefined4 *)(param_1 + 8));
        }
        else {
          iVar3 = FUN_0c1c4020(piVar6[0xc],auStack_7c);
          if (iVar3 == 1) {
            FUN_0c1c3df4(auStack_70);
            uStack_63 = *(undefined1 *)((int)piRam200bf4a4 + 0x29);
            FUN_0c1c6378(param_1,auStack_70,&uStack_78,piRam200bf4a4[0xc]);
          }
          else {
            func_0x0c1d97ec(2,0x2c67dbda,0x2b1,0x2c67e091,0x2c67dec2);
          }
        }
      }
      else {
        long_label(auStack_70);
        iStack_54 = piRam200bf4a4[0xc];
        uStack_6d = *(undefined1 *)((int)piRam200bf4a4 + 0x29);
        iStack_6c = piRam200bf4a4[0xb];
        uStack_48 = uStack_6d;
        (**(code **)(param_1 + 0x30))(param_1,auStack_70,&uStack_78);
      }
      iVar3 = 0;
    }
  }
  else {
    iVar3 = sync_data_timeout_cb(*(undefined4 *)(param_1 + 0xc),piRam200bf4a4[5]);
    piVar6 = piRam200bf4a4;
    iVar4 = iVar3;
    if (iVar5 == 0) goto joined_r0x0c1c678a;
  }
  if ((int)((uint)*(byte *)(piRam200bf4a4 + 10) << 0x1f) < 0) {
    if (iVar5 == 0) {
      iVar5 = piRam200bf4a4[4];
    }
    FUN_0c1c49dc(param_1,iVar5);
    if (piRam200bf4a4[5] == 0) goto LAB_0c1c66b8;
    iVar5 = piRam200bf4a4[5];
    if (iVar3 != 0) {
      iVar5 = iVar3;
    }
  }
  else {
    if (piRam200bf4a4[5] != 0) {
      iVar4 = piRam200bf4a4[5];
      if (iVar3 != 0) {
        iVar4 = iVar3;
      }
      FUN_0c1c49dc(param_1,iVar4);
    }
    if (iVar5 == 0) {
      iVar5 = piRam200bf4a4[4];
    }
  }
  FUN_0c1c49dc(param_1,iVar5);
LAB_0c1c66b8:
  uVar2 = FUN_0c1b9c18(piRam200bf4a4);
  FUN_0c1c49dc(param_1,uVar2);
  uVar2 = FUN_0c1b9c54(piRam200bf4a4);
  FUN_0c1c49dc(param_1,uVar2);
  if (-1 < (int)((uint)*(byte *)(*piRam200bf4a4 + 0x10) << 0x1e)) {
    FUN_0c1c3150();
  }
  return;
}


