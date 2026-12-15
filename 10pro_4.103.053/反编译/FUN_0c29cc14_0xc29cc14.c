// FUN_0c29cc14 @ 0xc29cc14  (thumb)

undefined4 FUN_0c29cc14(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = (code *)*param_1;
  uVar2 = param_1[1];
  (*pcRam200d3014)();
  (*pcVar1)(uVar2);
  return 0;
}


