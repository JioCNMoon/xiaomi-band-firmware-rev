// FUN_0c1a806c @ 0xc1a806c  (FUN_0c3a2658)

undefined4 FUN_0c1a806c(int *param_1,ushort *param_2,ushort *param_3)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  
  if ((((param_2 <= param_3) && (1 < (int)param_3 - (int)param_2)) &&
      (puVar1 = param_2 + 1, puVar1 <= param_3)) &&
     (uVar3 = (*param_2 & 0xff) << 8 | (uint)(*param_2 >> 8),
     uVar3 <= (uint)((int)param_3 - (int)puVar1))) {
    puVar4 = (ushort *)((int)puVar1 + uVar3);
    if (puVar4 <= puVar1) {
      return 0;
    }
    if (2 < uVar3) {
      do {
        uVar5 = (*(ushort *)((int)puVar1 + 1) & 0xff) << 8 |
                (uint)(*(ushort *)((int)puVar1 + 1) >> 8);
        uVar7 = uVar5 + 3;
        if (uVar3 < uVar7) break;
        if ((char)*puVar1 == '\0') {
          *(char **)(param_1[0x10] + 0x72c) = (char *)((int)puVar1 + 3);
          *(uint *)(param_1[0x10] + 0x730) = uVar5;
          pcVar6 = *(code **)(*param_1 + 0x34);
          if (pcVar6 == (code *)0x0) {
            return 0;
          }
          iVar2 = (*pcVar6)(*(undefined4 *)(*param_1 + 0x38),param_1);
          if (iVar2 == 0) {
            return 0;
          }
          func_0x0c1a5484(param_1,0x70,0xffff8800);
          return 0xffff8800;
        }
        puVar1 = (ushort *)((int)puVar1 + uVar7);
        uVar3 = (int)puVar4 - (int)puVar1;
        if (puVar4 <= puVar1) {
          return 0;
        }
      } while (2 < (int)uVar3);
    }
  }
  func_0x0c1a5484(param_1,0x32,0xffff8d00);
  return 0xffff8d00;
}


