// FUN_0c0461c0 @ 0xc0461c0  (thumb)

void FUN_0c0461c0(int param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  piVar1 = (int *)func_0x0c04cc04(0x20103190);
  if ((piVar1 != (int *)0x0) && (piVar1 != param_4)) {
    if (param_2 == 0xf0000) {
      do {
        piVar2 = (int *)func_0x0c04cf74(0x20103190,piVar1);
        if ((*piVar1 == param_1) && ((*(byte *)(piVar1 + 1) == param_3 || (param_3 == 0xff)))) {
          bVar6 = (*(ushort *)(param_1 + 0x32) & 0x3f0) != 0;
          if (bVar6) {
            param_2 = 0;
          }
          uVar5 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
          if (bVar6) {
            do {
              while (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0xc) + param_2 * 8 + 7) << 0x1e))
              {
                param_2 = param_2 + 1;
                if (uVar5 <= param_2) goto LAB_0c0462d4;
              }
              FUN_0c048a70(*(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 8),(char)piVar1[1]);
              param_2 = param_2 + 1;
              uVar5 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
            } while (param_2 < uVar5);
          }
LAB_0c0462d4:
          func_0x0c04cca4(piVar1,0);
          func_0x0c04cfa4(0x20103190,piVar1);
          func_0x0c04cbac(piVar1);
        }
      } while ((piVar2 != (int *)0x0) && (piVar1 = piVar2, param_4 != piVar2));
    }
    else {
      do {
        piVar2 = (int *)func_0x0c04cf74(0x20103190,piVar1);
        if (((param_1 == *piVar1) && (param_2 == piVar1[2])) &&
           ((*(byte *)(piVar1 + 1) == param_3 || (param_3 == 0xff)))) {
          uVar5 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
          if ((*(ushort *)(param_1 + 0x32) & 0x3f0) != 0) {
            uVar4 = 0;
            do {
              iVar3 = *(int *)(param_1 + 0xc) + uVar4 * 8;
              if (((int)((uint)*(byte *)(iVar3 + 7) << 0x1e) < 0) &&
                 (param_2 == (*(uint *)(iVar3 + 4) & 0xffffff))) {
                FUN_0c048a70(*(undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 8),(char)piVar1[1]);
                uVar5 = ((uint)*(ushort *)(param_1 + 0x32) << 0x16) >> 0x1a;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < uVar5);
          }
          func_0x0c04cca4(piVar1,0);
          func_0x0c04cfa4(0x20103190,piVar1);
          func_0x0c04cbac(piVar1);
        }
      } while ((piVar2 != (int *)0x0) && (piVar1 = piVar2, param_4 != piVar2));
    }
  }
  return;
}


