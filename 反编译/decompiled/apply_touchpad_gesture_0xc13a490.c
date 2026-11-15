/* apply_touchpad_gesture @ 0xc13a490 */

/* WARNING: Possible PIC construction at 0x0c13a4cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c13a514: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c13a4d0) */
/* WARNING: Removing unreachable block (ram,0x0c13a518) */
/* WARNING: Removing unreachable block (ram,0x0c13a51a) */

undefined4 * apply_touchpad_gesture(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  short *psVar3;
  byte bVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *unaff_r5;
  int unaff_r6;
  int iVar8;
  int unaff_r8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;
  
  if (*(char *)(param_1 + 10) != -1) {
    *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + '\x01';
    return param_1;
  }
  iVar10 = 0xc13a4b1;
  puVar1 = (undefined4 *)func_0x0c1241d4(uRam0c13a4b0,0x175,0);
  piVar7 = (int *)&stack0x00000268;
  piVar9 = (int *)&stack0xfffffff8;
  do {
    piVar9[-1] = iVar10;
    piVar9[-2] = (int)piVar9;
    bVar4 = *(char *)(puVar1 + 10) - 1;
    if (bVar4 < 0xfe) {
      *(byte *)(puVar1 + 10) = bVar4;
      if (bVar4 != 0) {
        return puVar1;
      }
      iVar10 = 0xc13a4d1;
      puVar2 = puVar1;
    }
    else {
      iVar10 = 0xc13a4df;
      puVar2 = (undefined4 *)func_0x0c1241d4(uRam0c13a4e0,0x18a,0);
      piVar7 = piVar9 + 0x9a;
    }
    piVar9[-3] = iVar10;
    piVar9[-4] = (int)(piVar9 + -2);
    piVar9[-5] = (int)unaff_r5;
    piVar11 = piVar9 + -6;
    *piVar11 = (int)piVar7;
    uVar6 = (uint)*(byte *)(puVar2 + 10);
    if (uVar6 != 0) {
      func_0x0c1241d4(uRam0c13a55c,0x3c,0);
code_r0x0c13a548:
      func_0x0c1241d4(uRam0c13a55c,0x44,uVar6);
code_r0x0c13a552:
      iVar10 = 0xc13a55d;
      uVar12 = func_0x0c1241d4(uRam0c13a55c,0x4e);
      psVar3 = (short *)((ulonglong)uVar12 >> 0x20);
      piVar9[-7] = iVar10;
      piVar9[-8] = unaff_r8;
      piVar9[-9] = (int)piVar11;
      piVar9[-10] = unaff_r6;
      piVar9[-0xb] = (int)unaff_r5;
      piVar9[-0xc] = (int)(piVar9 + 0xba);
      if (*psVar3 == 1) {
        if (uVar6 < 4) {
          return (undefined4 *)0xffffffea;
        }
        iVar8 = *(int *)((int)uVar12 + 4);
        func_0x0c141b94();
        iVar10 = func_0x0c13a260(iVar8,psVar3);
        if (iVar10 == 0) {
          func_0x0c141ba4();
          *(undefined4 *)(iVar8 + 0xdc) = 0xffffffff;
          if ((char)psVar3[1] == '\0') {
            iVar10 = 3;
            uVar5 = 2;
          }
          else {
            iVar10 = 2;
            uVar5 = 1;
          }
          *(undefined1 *)(iVar8 + 0x2a) = uVar5;
          func_0x0c130b0c(iVar8 + 0x70,iVar10 + (int)psVar3,0x6c);
          *(undefined1 *)(iVar8 + 0x2b) = 1;
          return (undefined4 *)0x0;
        }
      }
      else {
        func_0x0c1241d4(uRam0c13a5d8,0x3a,0);
      }
      func_0x0c141ba4();
      return (undefined4 *)0xffffff9e;
    }
    func_0x0c141b94();
    unaff_r5 = puVar2;
    if (*(char *)((int)puVar2 + 0x2b) == '\x03') goto code_r0x0c13a548;
    if (*(char *)((int)puVar2 + 0x2b) != '\x02') goto code_r0x0c13a530;
    if (*(char *)((int)puVar2 + 0x29) != '\x01') goto code_r0x0c13a552;
    puVar1 = (undefined4 *)puVar2[0x60];
    if (puVar1 == (undefined4 *)0x0) {
      *(undefined1 *)(puVar2 + 0x5f) = 0;
code_r0x0c13a530:
      func_0x0c13a304(puVar2);
      func_0x0c141ba4();
      return (undefined4 *)0x0;
    }
    piVar7 = (int *)*puVar1;
    puVar1 = puVar1 + -0x5f;
    iVar10 = 0xc13a519;
    piVar9 = piVar11;
  } while( true );
}

