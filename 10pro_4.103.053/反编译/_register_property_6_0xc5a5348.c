// _register_property_6 @ 0xc5a5348  (thumb)

undefined4 _register_property_6(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 4);
  if (((*piVar3 == 0) ||
      (((uVar1 = (uint)*(ushort *)(piVar3[0x1a] + 8), 2 < uVar1 - 1 && (uVar1 != 6)) &&
       (uVar1 != 0xd0)))) ||
     ((*(uint *)(piVar3[0x1c] + 0x24) <= *piVar3 + 100U || (*(char *)(param_1 + 8) != '\0')))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
    *(undefined1 *)(piVar3 + 0x1f) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x88) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0x24);
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return uVar2;
}


