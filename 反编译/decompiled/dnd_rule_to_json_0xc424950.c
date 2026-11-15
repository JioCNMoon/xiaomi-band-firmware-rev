/* dnd_rule_to_json @ 0xc424950 */

void dnd_rule_to_json(int param_1)

{
  if (param_1 == 0) {
    func_0x0c130d74(3,uRam0c4249a0,uRam0c42499c,uRam0c424998,uRam0c424994);
  }
  else {
    if (*(uint *)(param_1 + 0x2c) != 0 ||
        *(uint *)(param_1 + 0x2c) < (uint)(5 < *(uint *)(param_1 + 0x28))) {
      func_0x0c980ac4();
      *(undefined4 *)(param_1 + 0x28) = 5;
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    func_0x0c42b31c(param_1);
  }
  return;
}

