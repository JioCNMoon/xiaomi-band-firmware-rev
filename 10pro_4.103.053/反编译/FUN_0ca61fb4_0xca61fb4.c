// FUN_0ca61fb4 @ 0xca61fb4  (thumb)

/* WARNING: Instruction at (ram,0x0ca61fe8) overlaps instruction at (ram,0x0ca61fe6)
    */

void FUN_0ca61fb4(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int unaff_r4;
  uint *unaff_r6;
  uint unaff_r8;
  byte in_r12;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  if (param_1 == (int *)0x0) {
    piVar3 = param_1;
    uVar8 = FUN_0ca3dfe4(0x2ccfe798,0xa2);
    piVar2 = (int *)((ulonglong)uVar8 >> 0x20);
    param_1 = (int *)((uint)uVar8 >> 0x18);
code_r0x0ca61fe4:
    piVar1 = (int *)*piVar3;
    do {
      piVar5 = piVar1;
      if (piVar5 == piVar2) {
        if (*(int *)(unaff_r4 + 0xc) != 0) {
          bVar7 = piVar2 == *(int **)(unaff_r4 + 0x10);
          if (bVar7) {
            iVar4 = 0;
          }
          else {
            iVar4 = param_1[3];
          }
          if (bVar7) {
            *(int **)(unaff_r4 + 0x10) = piVar3;
          }
          *piVar3 = iVar4;
          param_1[3] = 0;
          piVar5 = (int *)*piVar3;
          goto joined_r0x0ca62016;
        }
      }
      else {
joined_r0x0ca62016:
        if (piVar5 == (int *)0x0) goto LAB_0ca62090;
      }
      piVar1 = (int *)*piVar5;
      piVar3 = piVar5;
    } while( true );
  }
  unaff_r4 = param_1[2];
  if (unaff_r4 != 0) {
    unaff_r6 = (uint *)(param_1 + 0x13);
    unaff_r8 = *unaff_r6 & 2;
    in_r12 = 0;
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      uVar6 = getBasePriority();
      in_r12 = (byte)uVar6;
    }
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority(0x80);
    }
    piVar3 = *(int **)(unaff_r4 + 0xc);
    if (piVar3 != (int *)0x0) {
      piVar2 = param_1 + 3;
      if (piVar3 != piVar2) goto code_r0x0ca61fe4;
      *(int *)(unaff_r4 + 0xc) = param_1[3];
      bVar7 = *(int **)(unaff_r4 + 0x10) == piVar3;
      if (bVar7) {
        *(undefined4 *)(unaff_r4 + 0x10) = 0;
      }
      if (!bVar7) {
        param_1[3] = 0;
      }
LAB_0ca62090:
      if (unaff_r8 != 0) goto LAB_0ca6209c;
      unaff_r8 = *(uint *)(unaff_r4 + 0xc);
    }
    if (unaff_r8 != 0) {
LAB_0ca6209c:
      bVar7 = (bool)isCurrentModePrivileged();
      if (bVar7) {
        setBasePriority((uint)in_r12);
      }
      return;
    }
    bVar7 = (bool)isCurrentModePrivileged();
    if (bVar7) {
      setBasePriority((uint)in_r12);
    }
    FUN_0ca4284c(unaff_r4 + 0xac);
    FUN_0ca62580(unaff_r4);
    FUN_0ca68dfc(unaff_r4);
    FUN_0ca6653c(unaff_r4);
    FUN_0ca54dc8(unaff_r4 + 0x8c);
    FUN_0ca0eebc(unaff_r4 + 0x40);
    FUN_0ca6bcb8(unaff_r4);
    *(uint *)(unaff_r4 + 8) = *(uint *)(unaff_r4 + 8) | 4;
    *unaff_r6 = *unaff_r6 | 0x10000;
  }
  return;
}


