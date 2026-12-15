// FUN_0c9dc0fc @ 0xc9dc0fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9dc0f6) */

void FUN_0c9dc0fc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  bool bVar8;
  
  puVar7 = *(uint **)(param_1 * 0xc + 0x2ce24470);
  iVar3 = param_1 * 0x7c;
  if (*(char *)(iVar3 + 0x20127692) == '\0') {
    *(undefined1 *)(iVar3 + 0x20127692) = 0;
    *(undefined1 *)(iVar3 + 0x20127691) = *(undefined1 *)(iVar3 + 0x20127690);
    *(undefined1 *)(iVar3 + 0x2012762c) = 1;
    uVar2 = func_0x0cbbb2f8();
    uVar6 = (uint)bRam20127618 & ~(1 << (param_1 & 0xff));
    bRam20127618 = (byte)uVar6;
    if (uVar6 == 0) {
      func_0x0cbbb280(2);
    }
    (*(code *)0x2a2e0b)(uVar2);
    return;
  }
  uVar6 = (uint)*(byte *)(iVar3 + 0x20127691);
  if (1 < uVar6) {
    func_0x0cbbadf0(0,0x2ce18100,0x2ce2441e,param_1,uVar6,param_2,param_3);
    FUN_0ca3dfe4(0x2ce24409,0x45d,0x2ce18113);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar4 = uVar6 * 0x30 + iVar3;
  cVar1 = *(char *)(iVar4 + 0x2012764c);
  if (*(int *)(iVar4 + 0x20127630) == 0) {
    uVar5 = (uint)*(byte *)(iVar3 + 0x2012761d) << 0x1d;
    if ((int)uVar5 < 0) {
      func_0x0cbbadf0(0,0x2ce1813c,param_1,param_1,param_1,param_2,param_3);
      FUN_0ca3dfe4(0x2ce24409,0x465,0x2ce18165);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  else {
    uVar5 = 2;
    puVar7[0xf] = 2;
  }
  bVar8 = cVar1 == '\x02';
  if (bVar8) {
    uVar5 = 5;
  }
  if (bVar8) {
    puVar7[0xe] = uVar5;
  }
  puVar7[0xc] = 0xaff;
  if ((int)(puVar7[0x27] << 0x1f) < 0) {
    return;
  }
  *puVar7 = *puVar7 | 0x20;
  if ((int)((uint)*(byte *)(param_1 * 0x7c + 0x2012761d) << 0x1d) < 0) {
    FUN_0c9dc0d4(puVar7,*(undefined2 *)(uVar6 * 0x30 + param_1 * 0x7c + 0x20127646));
  }
  puVar7[0x1b] = puVar7[0x1b] | 1;
  return;
}


