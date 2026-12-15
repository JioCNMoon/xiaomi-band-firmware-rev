// FUN_0cb953b4 @ 0xcb953b4  (thumb)

ushort * FUN_0cb953b4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar3 = *(ushort **)(*piRam2014fa64 + 0x10);
  puVar4 = puVar3;
  if (puVar3 != (ushort *)0x0) {
    puVar4 = (ushort *)0x0;
    do {
      if ((int)((uint)*puVar3 << 0x11) < 0) {
        iVar2 = FUN_0ca4ed90(puVar3 + 3,0x2ce9d6ec,0xc,(uint)*puVar3,param_4);
        if ((iVar2 == 0) && (iVar2 = FUN_0ca4ed90(puVar3 + 10,0x2ce9d6fa,2), iVar2 == 0)) {
          if (puVar3[9] == 0x2800) goto LAB_0cb95436;
          uVar1 = *puVar3;
        }
        else {
          uVar1 = *puVar3;
        }
        if ((int)((uint)uVar1 << 0x11) < 0) {
          iVar2 = FUN_0ca4ed90(puVar3 + 3,0x2ce9d6ec,0xc,(uint)uVar1 << 0x11,param_4);
          if ((iVar2 == 0) && (iVar2 = FUN_0ca4ed90(puVar3 + 10,0x2ce9d6fa,2), iVar2 == 0)) {
            uVar1 = puVar3[9];
            goto joined_r0x0cb953e4;
          }
        }
        else {
          uVar1 = puVar3[3];
joined_r0x0cb953e4:
          if (uVar1 == 0x2801) goto LAB_0cb95436;
        }
        uVar1 = puVar3[1];
      }
      else {
        uVar1 = puVar3[3];
        if (uVar1 != 0x2800) goto joined_r0x0cb953e4;
LAB_0cb95436:
        uVar1 = puVar3[1];
        puVar4 = puVar3;
      }
    } while ((uVar1 < param_1) && (puVar3 = *(ushort **)(puVar3 + -2), puVar3 != (ushort *)0x0));
  }
  return puVar4;
}


