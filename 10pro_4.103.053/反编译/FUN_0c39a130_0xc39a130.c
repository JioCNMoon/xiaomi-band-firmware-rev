// FUN_0c39a130 @ 0xc39a130  (thumb)

undefined4 FUN_0c39a130(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)*param_1;
  *param_1 = puVar4 + 1;
  uVar3 = *puVar4;
  *param_1 = puVar4 + 2;
  uVar2 = puVar4[1];
  *param_1 = puVar4 + 3;
  uVar1 = puVar4[2];
  *param_1 = puVar4 + 4;
  return CONCAT22(CONCAT11(puVar4[3],uVar1),CONCAT11(uVar2,uVar3));
}


