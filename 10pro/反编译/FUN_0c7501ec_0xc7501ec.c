// FUN_0c7501ec @ 0xc7501ec  (thumb)

void FUN_0c7501ec(undefined4 param_1,undefined4 param_2,ushort *param_3,uint param_4)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 *puVar4;
  ushort auStack_1a [3];
  
  if ((piRam2013c118 != (int *)0x0) && (iVar1 = FUN_0c737758(0xc), iVar1 == 0)) {
    if ((param_4 & 0xffff) == 0x70) {
      uVar2 = *param_3;
    }
    else {
      uVar2 = (ushort)(byte)*param_3;
    }
    if (param_4 >> 0x10 == 0x2006) {
      puVar4 = *(undefined1 **)(*piRam2013c118 + 0x58);
      if (puVar4 != (undefined1 *)0x0) {
        auStack_1a[0] = uVar2;
        if (*(code **)(puVar4 + 0xc) != (code *)0x0) {
          (**(code **)(puVar4 + 0xc))(*puVar4,1,auStack_1a,2);
        }
        if (auStack_1a[0] == 0) {
          status_init(*(undefined4 *)(puVar4 + 0x14));
          *(undefined4 *)(puVar4 + 0x14) = *(undefined4 *)(puVar4 + 0x1c);
        }
        else {
          status_init(*(undefined4 *)(puVar4 + 0x1c));
        }
        *(undefined4 *)(puVar4 + 0x1c) = 0;
      }
    }
    else {
      iVar1 = *(int *)(*piRam2013c118 + 0x50);
      if ((iVar1 != 0) && (*(byte *)(iVar1 + 5) < 2)) {
        uVar3 = (uint)*(byte *)(iVar1 + 6);
        if (*(byte *)(iVar1 + 5) == 1) {
          if (uVar3 == 7) {
            handle_sport_response();
            goto LAB_0c750204;
          }
        }
        else if (uVar3 == 6) {
          FUN_0c74f4fc(iVar1,uVar2,1);
          iVar1 = *(int *)(*piRam2013c118 + 0x50);
          while ((iVar1 != 0 &&
                 (iVar1 = (**(code **)((uint)*(byte *)(iVar1 + 5) * 4 + 0x2cd9fed0))(), iVar1 != 0))
                ) {
            iVar1 = *(int *)(*piRam2013c118 + 0x50);
          }
          goto LAB_0c750204;
        }
        if (uVar3 == 8) {
          *(undefined1 *)(iVar1 + 6) = 6;
        }
        else if (uVar3 < 9) {
          if (uVar3 - 6 < 2) {
            *(undefined1 *)(iVar1 + 6) = 1;
          }
        }
        else if (uVar3 == 9) {
          *(undefined1 *)(iVar1 + 6) = 7;
        }
      }
    }
  }
LAB_0c750204:
  status_init(param_3);
  return;
}


