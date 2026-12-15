// FUN_0c7611cc @ 0xc7611cc  (thumb)

/* WARNING: Possible PIC construction at 0x0c76126e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c76127e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c76128e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c76129e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7612ae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7612a2) */
/* WARNING: Removing unreachable block (ram,0x0c761292) */
/* WARNING: Removing unreachable block (ram,0x0c761282) */
/* WARNING: Removing unreachable block (ram,0x0c761272) */
/* WARNING: Removing unreachable block (ram,0x0c7612b2) */

void FUN_0c7611cc(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  uVar1 = FUN_0c760e88();
  FUN_0c760ee0(uVar1,param_1);
  if (*(char *)(param_1 + 0x6b8) != '\0') {
    *(undefined1 *)(param_1 + 0x6b8) = 0;
    func_0x0c596d60(0xc761101);
  }
  if (*(int *)(param_1 + 0x444) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x444) = 0;
  }
  if (*(int *)(param_1 + 0x448) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x448) = 0;
  }
  if (*(int *)(param_1 + 0x44c) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x44c) = 0;
  }
  if (*(int *)(param_1 + 0x450) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x450) = 0;
  }
  if (*(int *)(param_1 + 0x454) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x454) = 0;
  }
  if (*(int *)(param_1 + 0x458) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x458) = 0;
  }
  if ((*(int *)(param_1 + 0xb8) != 0) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0xb8) + 0x40), pcVar2 != (code *)0x0)) {
    (*pcVar2)();
  }
  if (*(int *)(param_1 + 0x45c) != 0) {
    FUN_0c280a18();
    FUN_0c278508(*(undefined4 *)(param_1 + 0x45c),0xc7610e9);
    *(undefined4 *)(param_1 + 0x45c) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0xbc);
  return;
}


