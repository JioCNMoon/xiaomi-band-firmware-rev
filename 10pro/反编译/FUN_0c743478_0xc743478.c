// FUN_0c743478 @ 0xc743478  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c743478(int *param_1,int param_2,uint param_3)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  bool bVar16;
  int iStack_40;
  undefined4 *puStack_3c;
  int aiStack_38 [5];
  
  puVar5 = puRam2013bdbc;
  cVar2 = *(char *)(param_2 + 1);
  if (param_3 < 9) {
    bVar16 = (*(byte *)((int)param_1 + 0x2b) & 1) == 0;
    if (bVar16) {
      param_2 = 1;
    }
    uVar12 = (undefined1)param_2;
    if (!bVar16) {
      uVar12 = 5;
    }
    iVar10 = FUN_0c72afbc(10,8);
    uVar4 = *(ushort *)(iVar10 + 2);
    *(undefined2 *)(iVar10 + 4 + (uint)uVar4) = 6;
    iVar8 = iVar10 + 4 + (uint)uVar4;
    *(undefined1 *)(iVar8 + 2) = uVar12;
    *(undefined1 *)(iVar8 + 4) = 1;
    *(char *)(iVar8 + 5) = cVar2;
    *(undefined1 *)(iVar8 + 3) = 0;
    *(undefined1 *)(iVar8 + 7) = 0;
    *(undefined1 *)(iVar8 + 6) = 2;
    *(undefined1 *)(iVar8 + 9) = 0;
    *(undefined1 *)(iVar8 + 8) = 0;
    FUN_0c73e4d0(iVar10,*(ushort *)((int)param_1 + 0x26) | 0x10000);
  }
  else {
    iVar10 = *param_1;
    if ((int)(param_3 << 0x1f) < 0) {
      iVar8 = param_3 - 9;
    }
    else {
      iVar8 = param_3 - 8;
    }
    uVar7 = (uint)(iVar8 << 0x17) >> 0x18;
    while( true ) {
      if (iVar10 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc7436e4);
        (*pcVar1)();
      }
      if (*(char *)(iVar10 + 6) == cVar2) break;
      iVar10 = *(int *)(iVar10 + -8);
    }
    puVar6 = *(undefined4 **)*puRam2013bdbc;
    while( true ) {
      if (puVar6 == (undefined4 *)0x0) {
        uRam00000076 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc7436de);
        (*pcVar1)();
      }
      if ((param_1 == (int *)*puVar6) && (*(short *)(puVar6 + 0x1d) == *(short *)(iVar10 + 4)))
      break;
      puVar6 = (undefined4 *)puVar6[-2];
    }
    uVar9 = 1;
    puStack_3c = puVar6;
    *(undefined2 *)((int)puVar6 + 0x76) = *(undefined2 *)(param_2 + 0xc);
    piVar13 = aiStack_38;
    cVar2 = *(char *)((int)puVar6 + 0x7a);
    uVar15 = 1;
    puVar11 = puVar6;
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c743530;
LAB_0c7434fc:
    puVar11 = (undefined4 *)puVar11[-2];
    piVar14 = piVar13;
    if (puVar11 != (undefined4 *)0x0) {
      while (piVar13 = piVar14, *(char *)((int)puVar11 + 0x7a) == cVar2) {
        *piVar14 = (int)puVar11;
        if (uVar7 <= uVar15) goto LAB_0c743546;
        iVar10 = uVar9 * 2;
        iVar8 = uVar9 * 2;
        uVar9 = uVar9 + 1;
        *(ushort *)((int)puVar11 + 0x76) =
             CONCAT11(*(undefined1 *)(param_2 + 0xd + iVar10),*(undefined1 *)(param_2 + 0xc + iVar8)
                     );
        piVar13 = piVar14 + 1;
        puVar11 = (undefined4 *)*piVar14;
        uVar15 = uVar9 & 0xff;
        if (puVar11 != (undefined4 *)0x0) break;
LAB_0c743530:
        puVar11 = *(undefined4 **)*puVar5;
        piVar14 = piVar13;
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c74353a;
      }
      goto LAB_0c7434fc;
    }
LAB_0c74353a:
    aiStack_38[uVar9 - 1] = (int)puVar11;
LAB_0c743546:
    sVar3 = *(short *)(param_2 + 10);
    if (sVar3 == 0) {
      if (uVar15 <= uVar7) {
        uVar7 = uVar15;
      }
      if (uVar7 != 0) {
        *(undefined2 *)(puVar6 + 0x18) = *(undefined2 *)(param_2 + 4);
        *(undefined2 *)((int)puVar6 + 0x6a) = *(undefined2 *)(param_2 + 6);
        *(undefined2 *)(puVar6 + 0x1a) = *(undefined2 *)(param_2 + 8);
        if (uVar7 != 1) {
          *(undefined2 *)(aiStack_38[0] + 0x60) = *(undefined2 *)(param_2 + 4);
          *(undefined2 *)(aiStack_38[0] + 0x6a) = *(undefined2 *)(param_2 + 6);
          *(undefined2 *)(aiStack_38[0] + 0x68) = *(undefined2 *)(param_2 + 8);
          if (uVar7 != 2) {
            *(undefined2 *)(aiStack_38[1] + 0x60) = *(undefined2 *)(param_2 + 4);
            *(undefined2 *)(aiStack_38[1] + 0x6a) = *(undefined2 *)(param_2 + 6);
            *(undefined2 *)(aiStack_38[1] + 0x68) = *(undefined2 *)(param_2 + 8);
            if (uVar7 == 4) {
              *(undefined2 *)(aiStack_38[2] + 0x60) = *(undefined2 *)(param_2 + 4);
              *(undefined2 *)(aiStack_38[2] + 0x6a) = *(undefined2 *)(param_2 + 6);
              *(undefined2 *)(aiStack_38[2] + 0x68) = *(undefined2 *)(param_2 + 8);
            }
          }
        }
      }
      if ((*(ushort *)(puVar6 + 0x18) < 0x40) ||
         (0xffbd < (ushort)(*(short *)((int)puVar6 + 0x6a) - 0x40U))) {
        uVar7 = 0;
      }
      else {
        uVar7 = (uint)*(ushort *)(puVar6 + 0x1a);
        if (uVar7 != 0) {
          FUN_0c74333c();
          return;
        }
      }
      do {
        FUN_0c740a94();
        uVar7 = uVar7 + 1 & 0xff;
        if ((&iStack_40)[uVar7] == 0) {
          iVar10 = *(int *)*puRam2013bdbc;
        }
        else {
          iVar10 = *(int *)((&iStack_40)[uVar7] + -8);
        }
        while( true ) {
          if (iVar10 == 0) {
            return;
          }
          if (*(char *)(iVar10 + 0x7a) == cVar2) break;
          iVar10 = *(int *)(iVar10 + -8);
        }
        aiStack_38[uVar7 - 1] = iVar10;
      } while( true );
    }
    uVar15 = 0;
    uVar9 = 1;
    uVar7 = 0;
    while( true ) {
      for (iVar10 = puVar6[-2]; (iVar10 != 0 && (*(char *)(iVar10 + 0x7a) != cVar2));
          iVar10 = *(int *)(iVar10 + -8)) {
      }
      aiStack_38[uVar9 - 1] = iVar10;
      FUN_0c741124(aiStack_38[uVar7 - 1],sVar3 + 0x23U | 0x400);
      puVar6 = (undefined4 *)aiStack_38[(uVar9 & 0xff) - 1];
      uVar15 = uVar15 + 1;
      if (puVar6 == (undefined4 *)0x0) break;
      uVar7 = uVar15 & 0xff;
      uVar9 = uVar7 + 1;
    }
  }
  return;
}


