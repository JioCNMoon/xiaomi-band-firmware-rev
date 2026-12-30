// FUN_0c5d7914 @ 0xc5d7914  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5d7914(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  bool bVar11;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  
  iVar9 = *(int *)(param_1 + 0x18);
  if (*(byte *)(iVar9 + 0xc) == param_2) {
    if (param_2 != 3) {
      return;
    }
    uVar4 = uRam20122998 & 0xffff;
    if ((uRam201229dc & 0xffff) == uVar4) {
      if (uVar4 != 0) {
        iVar1 = iRam201229e4 + 1;
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        iVar2 = iRam201229a0 + 1;
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        if (iVar1 != iVar2) goto LAB_0c5d792c;
        if (uVar4 != 1) {
          iVar1 = iRam201229e8 + 1;
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          iVar2 = iRam201229a4 + 1;
          if (iVar2 != 0) {
            iVar2 = 1;
          }
          if (iVar1 != iVar2) goto LAB_0c5d792c;
          if (uVar4 != 2) {
            iVar1 = iRam201229e0 + 1;
            if (iVar1 != 0) {
              iVar1 = 1;
            }
            iVar2 = iRam2012299c + 1;
            if (iVar2 != 0) {
              iVar2 = 1;
            }
            if (iVar1 != iVar2) goto LAB_0c5d792c;
          }
        }
      }
      iVar1 = (char)uRam20122994 + 1;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      iVar2 = (char)uRam201229d8 + 1;
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      if (iVar1 == iVar2) {
        if (uRam20122994._2_1_ == uRam201229d8._2_1_) {
          if (uVar4 != 0) {
            uVar8 = 1;
            piVar6 = (int *)0x20122a30;
            piVar10 = (int *)0x20122a20;
            do {
              iVar9 = uVar8 - (((uint)((ulonglong)uVar8 * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                              uVar8 / 3);
              if (*piVar6 != 0) {
                if (*(int *)(iVar9 * 4 + 0x2012299c) == -1) {
                  uStack_30 = (undefined2)uRam2cb2de68;
                  uStack_2e = (undefined1)((uint)uRam2cb2de68 >> 0x10);
                }
                else {
                  FUN_0c12a8bc(&uStack_30,8,0x2cbf67e0);
                }
                func_0x0c4c9490(*piVar6,&uStack_30);
              }
              if (*piVar10 != 0) {
                FUN_0c401ce4(*piVar10,*(undefined1 *)(iVar9 * 4 + 0x2012299c));
                iVar9 = *(int *)(iVar9 * 4 + 0x201229a8);
                if (iVar9 != 0) {
                  iVar9 = 1;
                }
                Timestamp(*piVar10,iVar9);
              }
            } while ((uVar8 != 3) &&
                    (bVar11 = uVar8 != uVar4, uVar8 = uVar8 + 1, piVar6 = piVar6 + 1,
                    piVar10 = piVar10 + 1, bVar11));
          }
          cVar5 = '\0';
          piVar6 = (int *)0x20122a10;
LAB_0c5d7a84:
          while( true ) {
            piVar10 = piVar6 + 1;
            iVar9 = *piVar6;
            if (iVar9 != 0) break;
            cVar5 = cVar5 + '\x01';
            piVar6 = piVar10;
            if (cVar5 == '\x03') {
LAB_0c5d7acc:
              if (iRam20122a08 == 0) {
                return;
              }
              FUN_0c99fae0(iRam20122a08,(((uRam201229b4 & 0xff) + 5) / 10) * 10);
              return;
            }
          }
          piVar7 = piVar10;
          if (cVar5 == '\x01') {
LAB_0c5d7ab0:
            if ((char)uRam20122994 == '\0') {
              func_0x0c4c7fa0(iVar9,_FUN_0c5d7b40);
              iVar9 = *piVar7;
            }
            else {
              func_0x0c4c7fa0(iVar9,0x2cbf6884);
              iVar9 = *piVar7;
            }
            if (iVar9 == 0) goto LAB_0c5d7acc;
          }
          else if (cVar5 != '\x02') {
            uVar3 = 0x2cbf67e8;
            if ((char)uRam20122994 == '\x01') {
              uVar3 = 0x2cbf681c;
            }
            func_0x0c4c7fa0(iVar9,uVar3);
            piVar7 = piVar6 + 2;
            iVar9 = *piVar10;
            if (iVar9 != 0) {
              goto LAB_0c5d7ab0;
            }
            cVar5 = '\x02';
            piVar6 = piVar7;
            goto LAB_0c5d7a84;
          }
          if ((char)uRam20122994 == '\x02') {
            uVar3 = 0x2cbf68b8;
          }
          else {
            uVar3 = 0x2cbf68e8;
          }
          func_0x0c4c7fa0(iVar9,uVar3);
          goto LAB_0c5d7acc;
        }
      }
    }
  }
LAB_0c5d792c:
  uRam20122a30 = 0;
  uRam20122a34 = 0;
  uRam20122a20 = 0;
  uRam20122a24 = 0;
  uRam20122a10 = 0;
  uRam20122a14 = 0;
  iRam20122a08 = 0;
  uRam20122a38 = 0;
  uRam20122a28 = 0;
  uRam20122a18 = 0;
  _uRam201229d8 = _uRam20122994;
  uRam201229dc = uRam20122998;
  iRam201229e0 = iRam2012299c;
  iRam201229e4 = iRam201229a0;
  iRam201229e8 = iRam201229a4;
  uRam201229ec = uRam201229a8;
  uRam201229f0 = uRam201229ac;
  uRam201229f4 = uRam201229b0;
  uRam201229f8 = uRam201229b4;
  FUN_0c5d62f8(param_1,0x200dd6c8,4,param_2);
  *(char *)(iVar9 + 0xc) = (char)param_2;
  return;
}


