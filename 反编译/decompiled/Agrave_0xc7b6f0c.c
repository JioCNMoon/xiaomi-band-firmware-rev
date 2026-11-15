/* Agrave @ 0xc7b6f0c */

void Agrave(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *unaff_r4;
  int unaff_r5;
  int *piVar7;
  int unaff_r10;
  char cVar8;
  bool bVar9;
  char cVar10;
  undefined8 uVar11;
  
code_r0x0c7b6f0c:
  *(undefined1 *)(param_4 + 3) = *(undefined1 *)(param_4[2] + 0xc);
  *(undefined1 *)(param_4[2] + 0xc) = 1;
  *(undefined1 *)(*param_4 + 0xc) = 1;
  piVar6 = (int *)param_4[2];
  iVar4 = *piVar6;
  iVar2 = *(int *)(iVar4 + 4);
  *piVar6 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar6;
  }
  piVar3 = (int *)piVar6[2];
  *(int **)(iVar4 + 8) = piVar3;
  piVar7 = (int *)*piVar3;
  if (piVar6 == piVar7) {
    *piVar3 = iVar4;
  }
  if (piVar6 != piVar7) {
    piVar3[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = piVar6;
  piVar6[2] = iVar4;
  do {
    func_0x0c6888b8(param_1,0x14);
    if (unaff_r10 == 1) {
      func_0x0c7a2260(*(undefined4 *)(unaff_r5 + 0x30),unaff_r4[5],0x3ee,uRam0c7b6f54);
      bVar1 = (byte)*unaff_r4;
      goto joined_r0x0c7b6cd0;
    }
    if (unaff_r10 == 2) {
      func_0x0c7a2260(*(undefined4 *)(unaff_r5 + 0x30),unaff_r4[5],0xcc,uRam0c7b6f58);
code_r0x0c7b6cac:
      bVar1 = (byte)*unaff_r4;
joined_r0x0c7b6cd0:
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r4[2],*unaff_r4 & 0xfffffffe);
      }
      func_0x0c6888b8();
      return;
    }
    cVar10 = '\0';
    if (unaff_r10 == 0) {
      func_0x0c7a21fc(*(undefined4 *)(unaff_r5 + 0x30),unaff_r4[5]);
      goto code_r0x0c7b6cac;
    }
    param_4 = (int *)0x0;
    bVar9 = true;
    cVar8 = '\0';
    uVar11 = func_0x0c1241d4(uRam0c7b6f5c,0x1df);
    puVar5 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
    param_1 = (int)uVar11;
    if (bVar9 || cVar8 != cVar10) break;
    if ((int)unaff_r4 < 0xc9) {
      if (unaff_r4 == (uint *)0xc8) {
        *puVar5 = param_4;
      }
    }
    else if ((uint *)0xc8 < unaff_r4) {
      if (*(int *)(param_1 + 0x10) == 0) {
        func_0x0c7b6058(1,uRam0c7b6f8c,uRam0c7b6f88,0x1b4);
        return;
      }
      if (puVar5 != (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x1;
      }
      func_0x0c7b6b94(*(int *)(param_1 + 0x10),piVar6,puVar5);
      return;
    }
    puVar5[1] = param_4;
    *param_4 = (int)piVar6;
    piVar6[2] = (int)param_4;
  } while( true );
  iVar2 = *param_4;
  piVar6[1] = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar6;
  }
  puVar5 = (undefined4 *)piVar6[2];
  param_4[2] = (int)puVar5;
  piVar3 = (int *)*puVar5;
  if (piVar6 == piVar3) {
    *puVar5 = param_4;
  }
  if (piVar6 != piVar3) {
    puVar5[1] = param_4;
  }
  *param_4 = (int)piVar6;
  piVar6[2] = (int)param_4;
  goto code_r0x0c7b6f0c;
}

