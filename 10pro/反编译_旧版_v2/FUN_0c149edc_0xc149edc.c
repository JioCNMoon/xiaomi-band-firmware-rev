// FUN_0c149edc @ 0xc149edc  (FUN_0c3a2658)

undefined4 FUN_0c149edc(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint unaff_r4;
  undefined4 in_stack_000001e4;
  undefined4 uVar5;
  
  puVar3 = (undefined4 *)(unaff_r4 >> 0x10);
  if (puVar3 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  if (1 < *(byte *)((int)puVar3 + 9)) {
    *(byte *)((int)puVar3 + 9) = *(byte *)((int)puVar3 + 9) - 1;
    return 1;
  }
  func_0x0c14a3b4(puVar3 + 10);
  func_0x0c148290(puVar3 + 0x14);
  puVar7 = puRam200f66e8;
  bVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar5 = getBasePriority();
    bVar4 = (byte)uVar5;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (puRam200f66e8 != (undefined4 *)0x0) {
    if (puVar3 != puRam200f66e8) {
      puVar2 = (undefined4 *)*puRam200f66e8;
      do {
        puVar8 = puVar2;
        if (puVar3 == puVar8) {
          if (puRam200f66e8 != (undefined4 *)0x0) {
            if (puVar3 == puRam200f66ec) {
              uVar5 = 0;
              puRam200f66ec = puVar7;
            }
            else {
              uVar5 = *puVar3;
            }
            *puVar7 = uVar5;
            *puVar8 = 0;
            puVar8 = (undefined4 *)*puVar7;
            goto joined_r0x0c149f4c;
          }
        }
        else {
joined_r0x0c149f4c:
          if (puVar8 == (undefined4 *)0x0) goto LAB_0c149f60;
        }
        puVar2 = (undefined4 *)*puVar8;
        puVar7 = puVar8;
      } while( true );
    }
    if (puVar3 == puRam200f66ec) {
      puRam200f66ec = (undefined4 *)0x0;
      puRam200f66e8 = (undefined4 *)*puRam200f66e8;
    }
    else {
      puRam200f66e8 = (undefined4 *)*puRam200f66e8;
      *puVar3 = 0;
    }
  }
LAB_0c149f60:
  uVar6 = (uint)bVar4;
  if ((int)((uint)*(byte *)(puVar3 + 2) << 0x1f) < 0) {
    *puVar3 = 0;
    puVar7 = puVar3;
    if (puRam200f66f0 != (undefined4 *)0x0) {
      *puRam200f66f4 = puVar3;
      puVar7 = puRam200f66f0;
    }
    puRam200f66f0 = puVar7;
    bVar1 = (bool)isCurrentModePrivileged();
    puRam200f66f4 = puVar3;
    if (bVar1) {
      setBasePriority(uVar6);
    }
  }
  else {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar6);
    }
    ssh(puVar3,uVar6,puVar7,(uint)*(byte *)(puVar3 + 2) << 0x1f,in_stack_000001e4);
  }
  return 0;
}


