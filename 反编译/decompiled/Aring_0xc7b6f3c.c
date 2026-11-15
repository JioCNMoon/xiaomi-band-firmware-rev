/* Aring @ 0xc7b6f3c */

void Aring(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *unaff_r4;
  int unaff_r5;
  int *piVar6;
  int unaff_r10;
  char cVar7;
  bool bVar8;
  char cVar9;
  undefined8 uVar10;
  
  do {
    func_0x0c6888b8(param_1,0x14);
    if (unaff_r10 == 1) {
      func_0x0c7a2260(*(undefined4 *)(unaff_r5 + 0x30),unaff_r4[5],0x3ee,uRam0c7b6f54);
      bVar1 = (byte)*unaff_r4;
joined_r0x0c7b6cd0:
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r4[2],*unaff_r4 & 0xfffffffe);
      }
      func_0x0c6888b8();
      return;
    }
    if (unaff_r10 == 2) {
      func_0x0c7a2260(*(undefined4 *)(unaff_r5 + 0x30),unaff_r4[5],0xcc,uRam0c7b6f58);
code_r0x0c7b6cac:
      bVar1 = (byte)*unaff_r4;
      goto joined_r0x0c7b6cd0;
    }
    cVar9 = '\0';
    if (unaff_r10 == 0) {
      func_0x0c7a21fc(*(undefined4 *)(unaff_r5 + 0x30),unaff_r4[5]);
      goto code_r0x0c7b6cac;
    }
    piVar4 = (int *)0x0;
    bVar8 = true;
    cVar7 = '\0';
    uVar10 = func_0x0c1241d4(uRam0c7b6f5c,0x1df);
    puVar5 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
    param_1 = (int)uVar10;
    if (bVar8 || cVar7 != cVar9) {
      iVar2 = *piVar4;
      param_4[1] = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 8) = param_4;
      }
      puVar5 = (undefined4 *)param_4[2];
      piVar4[2] = (int)puVar5;
      piVar6 = (int *)*puVar5;
      if (param_4 == piVar6) {
        *puVar5 = piVar4;
      }
      if (param_4 != piVar6) {
        puVar5[1] = piVar4;
      }
      *piVar4 = (int)param_4;
      param_4[2] = (int)piVar4;
      *(undefined1 *)(piVar4 + 3) = *(undefined1 *)(piVar4[2] + 0xc);
      *(undefined1 *)(piVar4[2] + 0xc) = 1;
      *(undefined1 *)(*piVar4 + 0xc) = 1;
      param_4 = (int *)piVar4[2];
      iVar3 = *param_4;
      iVar2 = *(int *)(iVar3 + 4);
      *param_4 = iVar2;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 8) = param_4;
      }
      piVar4 = (int *)param_4[2];
      *(int **)(iVar3 + 8) = piVar4;
      piVar6 = (int *)*piVar4;
      if (param_4 == piVar6) {
        *piVar4 = iVar3;
      }
      if (param_4 != piVar6) {
        piVar4[1] = iVar3;
      }
      *(int **)(iVar3 + 4) = param_4;
      param_4[2] = iVar3;
    }
    else {
      if ((int)unaff_r4 < 0xc9) {
        if (unaff_r4 == (uint *)0xc8) {
          *puVar5 = piVar4;
        }
      }
      else if ((uint *)0xc8 < unaff_r4) {
        if (*(int *)(param_1 + 0x10) != 0) {
          if (puVar5 != (undefined4 *)0x0) {
            puVar5 = (undefined4 *)0x1;
          }
          func_0x0c7b6b94(*(int *)(param_1 + 0x10),param_4,puVar5);
          return;
        }
        func_0x0c7b6058(1,uRam0c7b6f8c,uRam0c7b6f88,0x1b4);
        return;
      }
      puVar5[1] = piVar4;
      *piVar4 = (int)param_4;
      param_4[2] = (int)piVar4;
    }
  } while( true );
}

