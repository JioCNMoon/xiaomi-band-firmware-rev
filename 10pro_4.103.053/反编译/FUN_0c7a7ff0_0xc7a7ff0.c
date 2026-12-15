// FUN_0c7a7ff0 @ 0xc7a7ff0  (thumb)

/* WARNING: Possible PIC construction at 0x0c7a810a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7a8174: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7a818c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7a819e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7a81b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7a81c2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7a81d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7a81e6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7a81d8) */
/* WARNING: Removing unreachable block (ram,0x0c7a81c6) */
/* WARNING: Removing unreachable block (ram,0x0c7a81b4) */
/* WARNING: Removing unreachable block (ram,0x0c7a81a2) */
/* WARNING: Removing unreachable block (ram,0x0c7a8190) */
/* WARNING: Removing unreachable block (ram,0x0c7a8178) */
/* WARNING: Removing unreachable block (ram,0x0c7a810e) */
/* WARNING: Removing unreachable block (ram,0x0c7a8202) */
/* WARNING: Removing unreachable block (ram,0x0c7a8134) */
/* WARNING: Removing unreachable block (ram,0x0c7a8138) */
/* WARNING: Removing unreachable block (ram,0x0c7a8230) */
/* WARNING: Removing unreachable block (ram,0x0c7a8148) */
/* WARNING: Removing unreachable block (ram,0x0c7a8158) */
/* WARNING: Removing unreachable block (ram,0x0c7a815a) */
/* WARNING: Removing unreachable block (ram,0x0c7a81ea) */

void FUN_0c7a7ff0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(4,0,0x2cc9a1ac,0x2cc91f4c,0x2cde3c68);
  }
  else if (*(int *)(param_3 + 0x80) == 0) {
    FUN_0ca4ef40(4,0,0x2cc9a1e4,0x2cc91f4c,0x2cde3c68);
  }
  else if (param_1 == 1) {
    uVar1 = (**(code **)(*(int *)(param_3 + 0x80) + 0x38))();
    func_0x0c596508(param_3 + 0xdc,uVar1);
    uVar1 = (**(code **)(*(int *)(param_3 + 0x80) + 0x5c))();
    func_0x0c596508(param_3 + 0xfc,uVar1);
    uVar1 = (**(code **)(*(int *)(param_3 + 0x80) + 0x6c))();
    func_0x0c596508(param_3 + 0x11c,uVar1);
    uVar1 = (**(code **)(*(int *)(param_3 + 0x80) + 0x50))();
    func_0x0c596508(param_3 + 0x17c,uVar1);
    uVar1 = (**(code **)(*(int *)(param_3 + 0x80) + 0x20))();
    func_0x0c596508(param_3 + 0x19c,uVar1);
    uVar1 = (**(code **)(*(int *)(param_3 + 0x80) + 0x1c))();
    func_0x0c596508(param_3 + 0x1bc,uVar1);
    uVar1 = (**(code **)(*(int *)(param_3 + 0x80) + 0x60))();
    func_0x0c596508(param_3 + 0x1dc,uVar1);
    uVar1 = (**(code **)(*(int *)(param_3 + 0x80) + 0x70))();
    func_0x0c596508(param_3 + 0x1fc,uVar1);
    uVar1 = (**(code **)(*(int *)(param_3 + 0x80) + 0x74))();
    func_0x0c596508(param_3 + 0x21c,uVar1);
    uVar1 = (**(code **)(*(int *)(param_3 + 0x80) + 0x7c))();
    func_0x0c596508(param_3 + 0x23c,uVar1);
    uVar1 = (**(code **)(*(int *)(param_3 + 0x80) + 0x30))();
    func_0x0c596508(param_3 + 0x25c,uVar1);
    uVar1 = (**(code **)(*(int *)(param_3 + 0x80) + 0x44))();
    *(undefined4 *)(param_3 + 0xd0) = uVar1;
    func_0x0c596508(param_3 + 0x27c);
    uVar2 = (**(code **)(*(int *)(param_3 + 0x80) + 0x2c))();
    *(undefined8 *)(param_3 + 200) = uVar2;
    (*(code *)0x1c0658c5)(param_3 + 0x29c,(undefined8 *)(param_3 + 200));
    return;
  }
  return;
}


