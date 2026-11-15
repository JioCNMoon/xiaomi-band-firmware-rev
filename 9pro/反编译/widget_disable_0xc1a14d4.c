// widget_disable @ 0xc1a14d4  (thumb)

undefined4 * widget_disable(undefined4 *param_1)

{
  *param_1 = 0x2c678438;
  if (param_1[8] != 0) {
    func_0x0c19042a();
    func_0x0c19042a(param_1[8] + 0x10);
    func_0x0c17fdac(param_1[8]);
  }
  return param_1;
}


