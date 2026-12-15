// FUN_0c95eeb4 @ 0xc95eeb4  (thumb)

void FUN_0c95eeb4(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  float fVar9;
  float fVar10;
  int aiStack_1c [2];
  
  iVar5 = *(int *)(param_1 + 0x60);
  if ((*(byte *)(param_1 + 0x72) < 7) &&
     ((int)((0x5aU >> (uint)*(byte *)(param_1 + 0x72)) << 0x1f) < 0)) {
    iVar2 = *(int *)(param_1 + 0x24);
    iVar7 = *(int *)(iVar2 + 0x94);
    if (iVar5 < iVar7) {
      FUN_0ca4ef40(3,0,0x2ccec990,0x2ce0dfd4,0x2cbd75b8,*(undefined4 *)(param_1 + 0x74));
      if (*(int *)(param_1 + 0x74) == 0) {
        iVar2 = *(int *)(param_1 + 0x24);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x24);
        iVar5 = (*(int *)(iVar2 + 0x88) * 36000) / *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x78) = iVar5;
        *(int *)(param_1 + 0x7c) = iVar5 >> 0x1f;
      }
      if ((*(int *)(iVar2 + 0x74) <= *(int *)(param_1 + 0x58)) &&
         (*(int *)(param_1 + 0x58) < *(int *)(iVar2 + 0x78))) {
        iVar5 = *(int *)(param_1 + 0x60);
        aiStack_1c[0] = 0;
        if ((*(int *)(iVar2 + 0x9c) < iVar5) && (iVar5 <= *(int *)(iVar2 + 0xa0))) {
          iVar5 = *(int *)(iVar2 + 0x6c);
        }
        else if (iVar5 < *(int *)(iVar2 + 0xa4)) {
          iVar5 = *(int *)(iVar2 + 0x70);
        }
        else {
          iVar5 = *(int *)(iVar2 + 0x68);
        }
        FUN_0c95e804(param_1,*(int *)(param_1 + 0x5c) - iVar5,aiStack_1c);
        iVar7 = *(int *)(param_1 + 0x24);
        iVar2 = *(int *)(param_1 + 0x60);
        iVar5 = aiStack_1c[0] - iVar2;
        if ((*(int *)(iVar7 + 0xa8) < iVar2) && (iVar2 <= *(int *)(iVar7 + 0xac))) {
          uVar4 = *(uint *)(param_1 + 0x78);
          if ((*(int *)(iVar7 + 0xb0) <= iVar5) && (iVar5 < *(int *)(iVar7 + 0xb4))) {
            uVar6 = *(uint *)(iVar7 + 0x80);
            *(uint *)(param_1 + 0x78) = uVar6 + uVar4;
            *(uint *)(param_1 + 0x7c) =
                 *(int *)(param_1 + 0x7c) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar4);
          }
        }
        else if (iVar5 < *(int *)(iVar7 + 0xb4)) {
          if (iVar5 < *(int *)(iVar7 + 0xc0)) {
            uVar8 = 1;
            uVar4 = *(uint *)(iVar7 + 0x7c);
          }
          else if (iVar5 < *(int *)(iVar7 + 0xbc)) {
            uVar8 = 2;
            uVar4 = *(uint *)(iVar7 + 0x80);
          }
          else {
            if (*(int *)(iVar7 + 0xb8) <= iVar5) goto LAB_0c95efb8;
            uVar8 = 3;
            uVar4 = *(uint *)(iVar7 + 0x84);
          }
          *(uint *)(param_1 + 0x7c) =
               *(int *)(param_1 + 0x7c) +
               ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,*(uint *)(param_1 + 0x78));
          *(undefined1 *)(param_1 + 0x71) = uVar8;
          *(uint *)(param_1 + 0x78) = uVar4 + *(uint *)(param_1 + 0x78);
        }
        else {
          iVar5 = (*(int *)(iVar7 + 0x88) * 36000) / *(int *)(param_1 + 0x74);
          *(int *)(param_1 + 0x78) = iVar5;
          *(int *)(param_1 + 0x7c) = iVar5 >> 0x1f;
          *(undefined1 *)(param_1 + 0x71) = 0;
        }
      }
    }
    else {
      uVar4 = (iVar5 - *(int *)(iVar2 + 0x90)) * 0x5dc + 60000;
      iVar3 = *(int *)(param_1 + 0x58);
      cVar1 = *(char *)(param_1 + 0x71);
      if (*(int *)(iVar2 + 0x98) < iVar5) {
        *(uint *)(param_1 + 0x78) = uVar4;
        *(int *)(param_1 + 0x7c) = (int)uVar4 >> 0x1f;
        if ((*(int *)(iVar2 + 0x74) <= iVar3) && (iVar3 < *(int *)(iVar2 + 0x78))) {
          if (cVar1 == '\x01') {
            uVar6 = *(uint *)(iVar2 + 0x7c);
          }
          else if (cVar1 == '\x02') {
            uVar6 = *(uint *)(iVar2 + 0x80);
          }
          else {
            if (cVar1 != '\x03') goto LAB_0c95efb8;
            uVar6 = *(uint *)(iVar2 + 0x84);
          }
          *(uint *)(param_1 + 0x78) = uVar6 + uVar4;
          *(uint *)(param_1 + 0x7c) =
               ((int)uVar4 >> 0x1f) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar4);
        }
      }
      else {
        fVar9 = (float)(longlong)(iVar5 - iVar7) / (float)(longlong)(*(int *)(iVar2 + 0x98) - iVar7)
        ;
        if (*(int *)(param_1 + 0x74) == 0) {
          fVar10 = 60000.0;
        }
        else {
          fVar10 = (float)(uint)((*(int *)(iVar2 + 0x88) * 36000) / *(int *)(param_1 + 0x74));
        }
        fVar9 = (float)uVar4 * fVar9 + (1.0 - fVar9) * fVar10;
        uVar4 = (uint)(0.0 < fVar9) * (int)fVar9;
        *(uint *)(param_1 + 0x78) = uVar4;
        *(undefined4 *)(param_1 + 0x7c) = 0;
        if ((*(int *)(iVar2 + 0x74) <= iVar3) && (iVar3 < *(int *)(iVar2 + 0x78))) {
          if (cVar1 == '\x01') {
            uVar6 = *(uint *)(iVar2 + 0x7c);
          }
          else {
            if (cVar1 != '\x02') {
              if (cVar1 == '\x03') {
                uVar6 = *(uint *)(iVar2 + 0x84);
                *(uint *)(param_1 + 0x78) = uVar6 + uVar4;
                *(uint *)(param_1 + 0x7c) = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar4);
              }
              goto LAB_0c95efb8;
            }
            uVar6 = *(uint *)(iVar2 + 0x80);
          }
          *(uint *)(param_1 + 0x78) = uVar6 + uVar4;
          *(uint *)(param_1 + 0x7c) = ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,uVar4);
        }
      }
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x58);
    if (iVar2 + 0x14 < 0 == SCARRY4(iVar2,0x14)) {
      if (iVar2 < 0x191) {
        iVar2 = 2;
      }
      else {
        iVar2 = *(int *)(param_1 + 0xb8);
        if (iVar2 != 1) {
          iVar2 = 2;
        }
      }
    }
    else {
      iVar2 = 0;
    }
    *(undefined4 *)(param_1 + 0x78) =
         *(undefined4 *)(((uint)(9 < iVar5) * 3 + iVar2) * 4 + 0x2ce0e18c);
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
LAB_0c95efb8:
  FUN_0ca4ef40(3,0,0x2ccec9b0,0x2ce0dfd4,0x2cbd75b8);
  return;
}


