// FUN_0c2acae8 @ 0xc2acae8  (thumb)

void FUN_0c2acae8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  
  iVar3 = param_1[0x6f];
  if ((((param_1[100] != 0) || (param_1[0x65] != 0x3f)) || (param_1[0x66] != 0)) ||
     (param_1[0x67] != 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x7a;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  }
  if (0 < param_1[0x52]) {
    puVar4 = (undefined4 *)(iVar3 + 0x10);
    iVar2 = 0;
    piVar6 = param_1 + 0x52;
    do {
      piVar6 = piVar6 + 1;
      iVar1 = *(int *)(*piVar6 + 0x14);
      iVar5 = *(int *)(*piVar6 + 0x18);
      FUN_0c2ac5c8(param_1,1,iVar1,iVar3 + 0x28 + iVar1 * 4);
      FUN_0c2ac5c8(param_1,0,iVar5,iVar3 + 0x38 + iVar5 * 4);
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[0x52]);
  }
  if (0 < param_1[0x59]) {
    iVar2 = param_1[param_1[0x5a] + 0x53];
    *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x14) + 10) * 4);
    *(undefined4 *)(iVar3 + 0x70) = *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x18) + 0xe) * 4);
    if (*(int *)(iVar2 + 0x30) == 0) {
      *(undefined4 *)(iVar3 + 0xc0) = 0;
      *(undefined4 *)(iVar3 + 0x98) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 0x98) = 1;
      *(uint *)(iVar3 + 0xc0) = (uint)(1 < *(int *)(iVar2 + 0x24));
    }
    if (1 < param_1[0x59]) {
      iVar2 = param_1[param_1[0x5b] + 0x53];
      *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x14) + 10) * 4);
      *(undefined4 *)(iVar3 + 0x74) = *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x18) + 0xe) * 4);
      if (*(int *)(iVar2 + 0x30) == 0) {
        *(undefined4 *)(iVar3 + 0xc4) = 0;
        *(undefined4 *)(iVar3 + 0x9c) = 0;
      }
      else {
        *(undefined4 *)(iVar3 + 0x9c) = 1;
        *(uint *)(iVar3 + 0xc4) = (uint)(1 < *(int *)(iVar2 + 0x24));
      }
      if (2 < param_1[0x59]) {
        iVar2 = param_1[param_1[0x5c] + 0x53];
        *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x14) + 10) * 4);
        *(undefined4 *)(iVar3 + 0x78) = *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x18) + 0xe) * 4);
        if (*(int *)(iVar2 + 0x30) == 0) {
          *(undefined4 *)(iVar3 + 200) = 0;
          *(undefined4 *)(iVar3 + 0xa0) = 0;
        }
        else {
          *(undefined4 *)(iVar3 + 0xa0) = 1;
          *(uint *)(iVar3 + 200) = (uint)(1 < *(int *)(iVar2 + 0x24));
        }
        if (3 < param_1[0x59]) {
          iVar2 = param_1[param_1[0x5d] + 0x53];
          *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x14) + 10) * 4)
          ;
          *(undefined4 *)(iVar3 + 0x7c) =
               *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x18) + 0xe) * 4);
          if (*(int *)(iVar2 + 0x30) == 0) {
            *(undefined4 *)(iVar3 + 0xcc) = 0;
            *(undefined4 *)(iVar3 + 0xa4) = 0;
          }
          else {
            *(undefined4 *)(iVar3 + 0xa4) = 1;
            *(uint *)(iVar3 + 0xcc) = (uint)(1 < *(int *)(iVar2 + 0x24));
          }
          if (4 < param_1[0x59]) {
            iVar2 = param_1[param_1[0x5e] + 0x53];
            *(undefined4 *)(iVar3 + 0x58) =
                 *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x14) + 10) * 4);
            *(undefined4 *)(iVar3 + 0x80) =
                 *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x18) + 0xe) * 4);
            if (*(int *)(iVar2 + 0x30) == 0) {
              *(undefined4 *)(iVar3 + 0xd0) = 0;
              *(undefined4 *)(iVar3 + 0xa8) = 0;
            }
            else {
              *(undefined4 *)(iVar3 + 0xa8) = 1;
              *(uint *)(iVar3 + 0xd0) = (uint)(1 < *(int *)(iVar2 + 0x24));
            }
            if (5 < param_1[0x59]) {
              iVar2 = param_1[param_1[0x5f] + 0x53];
              *(undefined4 *)(iVar3 + 0x5c) =
                   *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x14) + 10) * 4);
              *(undefined4 *)(iVar3 + 0x84) =
                   *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x18) + 0xe) * 4);
              if (*(int *)(iVar2 + 0x30) == 0) {
                *(undefined4 *)(iVar3 + 0xd4) = 0;
                *(undefined4 *)(iVar3 + 0xac) = 0;
              }
              else {
                *(undefined4 *)(iVar3 + 0xac) = 1;
                *(uint *)(iVar3 + 0xd4) = (uint)(1 < *(int *)(iVar2 + 0x24));
              }
              if (6 < param_1[0x59]) {
                iVar2 = param_1[param_1[0x60] + 0x53];
                *(undefined4 *)(iVar3 + 0x60) =
                     *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x14) + 10) * 4);
                *(undefined4 *)(iVar3 + 0x88) =
                     *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x18) + 0xe) * 4);
                if (*(int *)(iVar2 + 0x30) == 0) {
                  *(undefined4 *)(iVar3 + 0xd8) = 0;
                  *(undefined4 *)(iVar3 + 0xb0) = 0;
                }
                else {
                  *(undefined4 *)(iVar3 + 0xb0) = 1;
                  *(uint *)(iVar3 + 0xd8) = (uint)(1 < *(int *)(iVar2 + 0x24));
                }
                if (7 < param_1[0x59]) {
                  iVar2 = param_1[param_1[0x61] + 0x53];
                  *(undefined4 *)(iVar3 + 100) =
                       *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x14) + 10) * 4);
                  *(undefined4 *)(iVar3 + 0x8c) =
                       *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x18) + 0xe) * 4);
                  if (*(int *)(iVar2 + 0x30) == 0) {
                    *(undefined4 *)(iVar3 + 0xdc) = 0;
                    *(undefined4 *)(iVar3 + 0xb4) = 0;
                  }
                  else {
                    *(undefined4 *)(iVar3 + 0xb4) = 1;
                    *(uint *)(iVar3 + 0xdc) = (uint)(1 < *(int *)(iVar2 + 0x24));
                  }
                  if (8 < param_1[0x59]) {
                    iVar2 = param_1[param_1[0x62] + 0x53];
                    *(undefined4 *)(iVar3 + 0x68) =
                         *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x14) + 10) * 4);
                    *(undefined4 *)(iVar3 + 0x90) =
                         *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x18) + 0xe) * 4);
                    if (*(int *)(iVar2 + 0x30) == 0) {
                      *(undefined4 *)(iVar3 + 0xe0) = 0;
                      *(undefined4 *)(iVar3 + 0xb8) = 0;
                    }
                    else {
                      *(undefined4 *)(iVar3 + 0xb8) = 1;
                      *(uint *)(iVar3 + 0xe0) = (uint)(1 < *(int *)(iVar2 + 0x24));
                    }
                    if (9 < param_1[0x59]) {
                      iVar2 = param_1[param_1[99] + 0x53];
                      *(undefined4 *)(iVar3 + 0x6c) =
                           *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x14) + 10) * 4);
                      *(undefined4 *)(iVar3 + 0x94) =
                           *(undefined4 *)(iVar3 + (*(int *)(iVar2 + 0x18) + 0xe) * 4);
                      if (*(int *)(iVar2 + 0x30) == 0) {
                        *(undefined4 *)(iVar3 + 0xe4) = 0;
                        *(undefined4 *)(iVar3 + 0xbc) = 0;
                      }
                      else {
                        *(undefined4 *)(iVar3 + 0xbc) = 1;
                        *(uint *)(iVar3 + 0xe4) = (uint)(1 < *(int *)(iVar2 + 0x24));
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *(undefined4 *)(iVar3 + 8) = 0;
  *(int *)(iVar3 + 0x24) = param_1[0x45];
  return;
}


