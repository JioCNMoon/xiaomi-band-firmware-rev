// FUN_0c334e9c @ 0xc334e9c  (thumb)

int FUN_0c334e9c(undefined4 param_1,undefined2 *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  byte bVar7;
  uint *puVar8;
  uint uVar9;
  uint uStack_21c;
  undefined4 uStack_218;
  byte abStack_214 [504];
  
  func_0x0c4c8980(&uStack_21c,0,0x1fc);
  uVar6 = param_4 & 0xffff;
  uStack_21c = CONCAT22((short)param_4,(short)param_1);
  func_0x0c4c8db0(&uStack_218,param_3,param_4);
  if (param_2 == (undefined2 *)0x0) {
    FUN_0c130d20(3,0x2cb6383c,0x2cb7af00);
    iVar1 = -1;
  }
  else {
    func_0x0c4c8980(param_2,0,0x200);
    *param_2 = 0x2404;
    puVar5 = param_2 + 3;
    *(uint *)(param_2 + 1) = uStack_21c;
    func_0x0c4c8db0(puVar5,&uStack_218,param_4);
    bVar7 = (byte)param_4 ^ (byte)param_1 ^ (byte)((uint)param_1 >> 8) ^ (byte)(uVar6 >> 8);
    if ((int)param_4 < 7) {
      bVar7 = bVar7 ^ (byte)uStack_218;
    }
    else {
      puVar8 = &uStack_21c;
      uVar9 = 0;
      puVar2 = (uint *)((int)puVar8 + (param_4 & 0xfffc));
      do {
        puVar8 = puVar8 + 1;
        uVar9 = uVar9 ^ *puVar8;
      } while (puVar8 != puVar2);
      bVar7 = bVar7 ^ (byte)uVar9 ^ (byte)(uVar9 >> 8) ^ (byte)(uVar9 >> 0x10) ^
                      (byte)(uVar9 >> 0x18);
      if ((param_4 & 3) != 0) {
        uVar9 = param_4 & 0xfffc;
        bVar7 = bVar7 ^ abStack_214[uVar9 - 4];
        if ((uVar9 + 1 & 0xffff) < uVar6) {
          bVar7 = bVar7 ^ abStack_214[uVar9 - 3];
          if ((uVar9 + 2 & 0xffff) < uVar6) {
            bVar7 = bVar7 ^ abStack_214[uVar9 - 2];
            if ((uVar9 + 3 & 0xffff) < uVar6) {
              bVar7 = bVar7 ^ abStack_214[uVar9 - 1];
              if ((uVar9 + 4 & 0xffff) < uVar6) {
                uVar3 = uVar9 + 5 & 0xffff;
                uVar4 = uVar3;
                if (uVar3 < uVar6) {
                  uVar4 = (uint)abStack_214[uVar9 + 1];
                }
                bVar7 = bVar7 ^ abStack_214[uVar9];
                if (uVar3 < uVar6) {
                  bVar7 = bVar7 ^ (byte)uVar4;
                }
              }
            }
          }
        }
      }
    }
    *(byte *)((int)puVar5 + param_4) = bVar7;
    iVar1 = (int)(short)((short)param_4 + 9);
    *(undefined1 *)((int)puVar5 + param_4 + 1) = 0xaa;
    *(undefined1 *)((int)puVar5 + param_4 + 2) = 0x44;
  }
  return iVar1;
}


