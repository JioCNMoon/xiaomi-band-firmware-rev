// FUN_0c45ad9c @ 0xc45ad9c  (thumb)

void FUN_0c45ad9c(void)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  uint uVar10;
  
  uVar1 = FUN_0c110a98(0x2cb9ab20,0x405);
  if ((int)uVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb9aa90,0x2cb9886c,0x2cd20514,uVar1,*puVar5);
    goto LAB_0c45adde;
  }
  uVar10 = 0;
  uVar2 = FUN_0c110524(uVar1,0,0,0,0);
  if ((int)uVar2 < 0) {
    puVar5 = (undefined4 *)FUN_0c1245bc();
    uVar6 = 0x2cb9aad0;
LAB_0c45ae3e:
    FUN_0c130d20(3,uVar6,0x2cb9886c,0x2cd20514,uVar2,*puVar5);
    uVar10 = uVar2;
  }
  else {
    uVar2 = FUN_0c11129c(uVar1,0x20110570,0x398);
    if (uVar2 != 0x398) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      uVar6 = 0x2cb9ad30;
      goto LAB_0c45ae3e;
    }
  }
  FUN_0c0f9e48(uVar1);
  uVar1 = uVar10;
LAB_0c45adde:
  uVar10 = 0;
  piRam201108e4 = (int *)0x0;
  iRam201108e8 = 0;
  func_0x0c4c8980(0x20110578,0,0x90);
  if (iRam20110570 == 0x4d414e41) {
    uVar2 = FUN_0c110a98(0x2cb9aa74,0x407);
    if ((int)uVar2 < 0) {
      puVar5 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb9aa90,0x2cb9886c,0x2cd204f8,uVar2,*puVar5);
    }
    else {
      if (uRam2011060c != 0) {
        iVar7 = 0;
LAB_0c45ae80:
        do {
          uVar9 = async_complete_screen_state_change(1,0x108);
          piVar3 = (int *)uVar9;
          if (piVar3 == (int *)0x0) {
            FUN_0c130d20(3,0x2cb9ad5c,0x2cb9886c,0x2cd204f8,uVar10);
            uVar1 = uVar10;
            break;
          }
          uVar1 = 0;
          uVar4 = FUN_0c110524(uVar2,(int)((ulonglong)uVar9 >> 0x20),iVar7,0,0);
          if ((int)uVar4 < 0) {
            puVar5 = (undefined4 *)FUN_0c1245bc(uVar4,piVar3 + 2);
            uVar6 = 0x2cb9aad0;
LAB_0c45af2e:
            FUN_0c130d20(3,uVar6,0x2cb9886c,0x2cd204f8,uVar4,*puVar5);
            aod_alarm_cb(piVar3);
            uVar1 = uVar4;
            break;
          }
          uVar4 = FUN_0c11129c(uVar2,piVar3 + 2,0x100);
          iVar7 = iVar7 + 0x100;
          if (uVar4 != 0x100) {
            puVar5 = (undefined4 *)FUN_0c1245bc();
            uVar6 = 0x2cb9ad78;
            goto LAB_0c45af2e;
          }
          if (piRam201108e4 == (int *)0x0) {
            piVar3[1] = 0;
            uVar10 = uVar10 + 1 & 0xffff;
            bVar8 = uRam2011060c <= uVar10;
            piRam201108e4 = piVar3;
            *piVar3 = (int)piVar3;
            if (bVar8) break;
            goto LAB_0c45ae80;
          }
          uVar10 = uVar10 + 1 & 0xffff;
          *piVar3 = *piRam201108e4;
          piVar3[1] = (int)piRam201108e4;
          *piRam201108e4 = (int)piVar3;
          piRam201108e4 = piVar3;
        } while (uVar10 < uRam2011060c);
      }
      FUN_0c0f9e48(uVar2);
      uVar2 = uVar1;
    }
    FUN_0c45a784(uRam201108f1,0x201108f2);
    iVar7 = iRam201108e8;
    if (iRam201108e8 != 0) {
      iVar7 = 1;
    }
    uRam20110578 = (undefined1)(iVar7 << 2);
  }
  else {
    uRam20110578 = 0;
    iRam20110570 = 0x4d414e41;
    uRam20110576 = 0;
    uRam201108f1 = 0;
    uRam20110574 = 1;
    uVar2 = uVar1;
  }
  uRam201108ec = 0;
  uRam20110608 = 5;
  uRam20110610 = 10;
  FUN_0c130d20(6,0x2cb9ada0,0x2cb9886c,0x2cd20530,uVar2);
  return;
}


