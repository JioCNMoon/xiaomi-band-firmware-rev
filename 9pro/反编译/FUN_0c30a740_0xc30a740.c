//  @ 0xc30a740  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c30a740(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  int unaff_r5;
  uint unaff_r6;
  uint uVar7;
  
  iVar2 = (**(code **)(*param_1 + 4))(param_1,*(undefined1 *)(param_2 + 4));
  if (-1 < iVar2) {
LAB_0c30a76e:
    iVar2 = func_0x0c0451f0(unaff_r6 * 0x3c + unaff_r5,unaff_r6);
    uVar7 = unaff_r6 & 0xff;
    if (-1 < iVar2) goto LAB_0c30a7ac;
    func_0x0c06b0e8(3,0x2c6f3632,0x2c6f458b,unaff_r6);
    while (uVar7 != 0) {
      uVar7 = uVar7 - 1 & 0xff;
      func_0x0c0441a8(unaff_r5 + uVar7 * 0x3c,uVar7);
    }
    goto LAB_0c30a6da;
  }
  func_0x0c06b0e8(3,0x2c6f3553,0x2c6f458b,iVar2);
LAB_0c30a6da:
  piVar3 = *(int **)(*(int *)(unaff_r5 + 0x148) + 0x18);
  (**(code **)(*piVar3 + 0x18))(piVar3,&UNK_0c0d2b59);
  func_0x0c0707a4();
  if (iVar2 < 0) {
    func_0x0c06b0e8(3,0x2c6f3663,0x2c6f4521,iVar2);
    func_0x0c0707a4();
    func_0x0c06b0e8(1,_FUN_0c30a618,iVar2);
  }
LAB_0c30a7b2:
  piVar3 = (int *)func_0x0c0711f4(0x2c);
  if (piVar3 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6f36b3);
    iVar2 = -0xc;
  }
  else {
    iVar2 = func_0x0c06ea68(6);
    if (iVar2 == 0) {
      uVar5 = 0x2c6f36d0;
    }
    else {
      puVar4 = (undefined4 *)func_0x0c06eb28();
      if (puVar4 != (undefined4 *)0x0) {
        *(undefined1 *)(piVar3 + 2) = 0x28;
        *piVar3 = iVar2;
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
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[9],1);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[9],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar3[1] + 8))((int *)piVar3[1],(char)piVar3[9],1);
        func_0x0c049d4c(20000);
        iVar2 = func_0x0c4703f0(0x2c64ffc8,0x2c6f6824,piVar3);
        if (iVar2 == 0) {
          return;
        }
        func_0x0c06b0e8(3,0x2c5db2f6,iVar2);
        func_0x0c0707a4(piVar3);
        if (-1 < iVar2) {
          return;
        }
        func_0x0c06b0e8(3,0x2c6f36f0);
        goto LAB_0c30a7c8;
      }
      uVar5 = 0x2c6f29f7;
    }
    func_0x0c06b0e8(3,uVar5);
    func_0x0c0707a4(piVar3);
    iVar2 = -0x13;
  }
LAB_0c30a7c8:
  func_0x0c06b0e8(1,0x2c6f3710,iVar2);
  return;
LAB_0c30a7ac:
  unaff_r6 = unaff_r6 + 1;
  if (unaff_r6 == 4) goto LAB_0c30a7b2;
  goto LAB_0c30a76e;
}


