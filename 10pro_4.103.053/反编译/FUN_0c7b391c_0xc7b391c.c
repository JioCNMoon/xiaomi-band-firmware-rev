// FUN_0c7b391c @ 0xc7b391c  (thumb)

void FUN_0c7b391c(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  
  piVar1 = piRam20112094;
  if (piRam20112094[1] != 0) {
    iVar7 = *piRam20112094;
    if (iVar7 == 0) {
      iVar7 = FUN_0c79f5b8();
      piVar2 = piRam20112094;
      *piVar1 = iVar7;
      iVar7 = *piVar2;
    }
    uVar5 = FUN_0c7a11ac(iVar7,0x16);
    if (uVar5 != 0) {
      uVar5 = FUN_0c797280();
      uVar5 = (uVar5 ^ 1) & 0xff;
    }
    piVar1 = piRam20112094;
    *(char *)(piRam20112094[1] + 2) = (char)uVar5;
    *(undefined4 *)(piVar1[1] + 4) = param_1;
    uVar6 = FUN_0c7a03ac(*piVar1,0x17);
    uVar3 = FUN_0c7a0e3c(uVar6,0x17,4);
    piVar1 = piRam20112094;
    *(undefined1 *)piRam20112094[1] = uVar3;
    uVar6 = FUN_0c7a03ac(*piVar1,0x18);
    bVar4 = FUN_0c7a0e3c(uVar6,0x18,4);
    piVar1 = piRam20112094;
    *(byte *)(piRam20112094[1] + 1) = *(byte *)(piRam20112094[1] + 1) & 0xf0 | bVar4 & 0xf;
    uVar6 = FUN_0c7a03ac(*piVar1,0x19);
    uVar5 = FUN_0c7a0e3c(uVar6,0x19,4);
    *(byte *)(piRam20112094[1] + 1) =
         *(byte *)(piRam20112094[1] + 1) & 0xf | (byte)((uVar5 & 0xf) << 4);
  }
  return;
}


