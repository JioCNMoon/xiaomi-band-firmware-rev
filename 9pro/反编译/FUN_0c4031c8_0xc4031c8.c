//  @ 0xc4031c8  (thumb)

void FUN_0c4031c8(int param_1,int param_2,undefined4 param_3)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  
  if (param_2 == 0) {
    puVar7 = (undefined4 *)(param_1 + 0x2f8);
    pcVar6 = (char *)(param_1 + 0x308);
    iVar8 = param_1 + 0x98;
    bVar2 = false;
    puVar5 = (uint *)(param_1 + 0x70);
    do {
      puVar1 = puVar5 + 2;
      uVar4 = puVar5[3];
      if (*(uint *)(param_1 + 0x44) <= uVar4 &&
          (uint)(*puVar1 <= *(uint *)(param_1 + 0x40)) <= *(uint *)(param_1 + 0x44) - uVar4) {
        func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0,*puVar1,uVar4,0x96,iVar8,param_3);
        if (!bVar2) {
          func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0xc,*puVar1,puVar5[3],
                          *(undefined1 *)(param_1 + 0xd71),0,param_3);
          func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0xd,*puVar1,puVar5[3],
                          *(undefined1 *)(param_1 + 0xd72),0);
          func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0x12,*puVar1,puVar5[3],
                          *(undefined1 *)(param_1 + 0xd73),0);
        }
        if (*pcVar6 != '\0') {
          func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),10,*puVar1,puVar5[3],*pcVar6,*puVar7,
                          param_3);
        }
        if (pcVar6[0x8c] != '\0') {
          func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0xb,*puVar1,puVar5[3],pcVar6[0x8c],
                          puVar7[0x23],param_3);
        }
        uVar4 = *puVar1;
        uVar3 = puVar5[3];
        *(uint *)(param_1 + 0x40) = uVar4;
        *(uint *)(param_1 + 0x44) = uVar3;
        func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),9,uVar4,uVar3,
                        400 < *(ushort *)((-800 - param_1) + (int)pcVar6 * 2),0);
        bVar2 = true;
      }
      puVar7 = puVar7 + 1;
      pcVar6 = pcVar6 + 1;
      iVar8 = iVar8 + 0x96;
      puVar5 = puVar1;
    } while (puVar1 != (uint *)(param_1 + 0x88));
  }
  else {
    func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0x90),
                    *(undefined4 *)(param_1 + 0x94),0x96,param_1 + 0x25a,param_3);
    if (*(char *)(param_1 + 0x30b) != '\0') {
      func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),10,*(undefined4 *)(param_1 + 0x90),
                      *(undefined4 *)(param_1 + 0x94),*(char *)(param_1 + 0x30b),
                      *(undefined4 *)(param_1 + 0x300),param_3);
    }
    if (*(char *)(param_1 + 0x397) != '\0') {
      func_0x0c461c20(*(undefined4 *)(param_1 + 0xc),0xb,*(undefined4 *)(param_1 + 0x90),
                      *(undefined4 *)(param_1 + 0x94),*(char *)(param_1 + 0x397),
                      *(undefined4 *)(param_1 + 0x38c),param_3);
    }
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x94);
  }
  return;
}


